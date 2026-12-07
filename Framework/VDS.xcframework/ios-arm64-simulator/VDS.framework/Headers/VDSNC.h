#import <Foundation/Foundation.h>

#import "VDSFeature.h"
#import "VDSVerification.h"

NS_ASSUME_NONNULL_BEGIN

typedef NS_ENUM(NSInteger, VDSNCVerificationResult) {
    VDSNCVerificationResultSignatureInvalid,
    VDSNCVerificationResultSignatureValidCertificateUnknown,
    VDSNCVerificationResultSignatureValidCertificateVerified
};

__attribute__((visibility("default")))
@interface VDSNCHeader : NSObject

@property (nonatomic, copy) NSString *issuingCountry;
@property (nonatomic, copy) NSString *type;
@property (nonatomic, assign) NSInteger version;

- (instancetype)initWithIssuingCountry:(NSString *)issuingCountry
                                  type:(NSString *)type
                               version:(NSInteger)version;

@end

__attribute__((visibility("default")))
@interface VDSNC : NSObject

@property (nonatomic, strong) VDSNCHeader *header;
@property (nonatomic, copy) NSArray<VDSFeature *> *features;
@property (nonatomic, copy) NSData *digest;
@property (nonatomic, copy) NSData *signature;
// Empty for an unsigned seal and for a seal that only references its
// certificate.
@property (nonatomic, copy) NSData *certificate;
// The reference to the signer certificate: the country code and the
// serial number in hex. Empty if the seal has none.
@property (nonatomic, copy) NSString *certificateReference;
@property (nonatomic, copy) NSString *name;

- (instancetype)initWithHeader:(VDSNCHeader *)header
                      features:(NSArray<VDSFeature *> *)features
                        digest:(NSData *)digest
                     signature:(NSData *)signature
                   certificate:(NSData *)certificate
          certificateReference:(NSString *)certificateReference
                          name:(NSString *)name;

- (VDSNCVerificationResult)verify:(NSString *)cmsFilePath;

- (VDSNCVerificationResult)verify:(NSString *)cmsFilePath
                               now:(nullable NSDate *)now;

- (VDSVerification *)verifyWithTrustMaterial:(VDSTrustMaterial *)trust;

- (VDSVerification *)verifyWithTrustMaterial:(VDSTrustMaterial *)trust
                                         now:(NSDate *)now;

@end

NS_ASSUME_NONNULL_END
