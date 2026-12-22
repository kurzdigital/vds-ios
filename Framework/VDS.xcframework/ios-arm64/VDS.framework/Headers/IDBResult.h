#import <Foundation/Foundation.h>

#import "IDBHeader.h"
#import "VDSFeature.h"
#import "VDSPqc.h"
#import "VDSVerification.h"

NS_ASSUME_NONNULL_BEGIN

typedef NS_ENUM(NSInteger, IDBVerificationResult) {
    IDBVerificationResultSignatureInvalid,
    IDBVerificationResultSignatureValid,
    IDBVerificationResultSignatureUnsigned
};

__attribute__((visibility("default")))
@interface IDBResult : NSObject

@property (nonatomic, strong) IDBHeader *header;
@property (nonatomic, assign) bool isSigned;
@property (nonatomic, assign) bool isZipped;
@property (nonatomic, copy) NSArray<VDSFeature *> *features;
@property (nonatomic, copy) NSData *certificate;
@property (nonatomic, copy) NSData *signature;
@property (nonatomic, copy) NSData *digest;
@property (nonatomic, copy) NSString *raw;
@property (nonatomic, copy, nullable) NSString *profiles;
// The experimental second signature. Not present unless the seal is one of
// the Seal Studio demo profiles and holds the field.
@property (nonatomic, strong) VDSPqcField *pqc;

- (instancetype)initWithHeader:(IDBHeader *)header
                      isSigned:(bool)isSigned
                      isZipped:(bool)isZipped
                      features:(NSArray<VDSFeature *> *)features
                   certificate:(NSData *)certificate
                     signature:(NSData *)signature
                        digest:(NSData *)digest
                           raw:(NSString *)raw;

- (instancetype)initWithHeader:(IDBHeader *)header
                      isSigned:(bool)isSigned
                      isZipped:(bool)isZipped
                      features:(NSArray<VDSFeature *> *)features
                   certificate:(NSData *)certificate
                     signature:(NSData *)signature
                        digest:(NSData *)digest
                           raw:(NSString *)raw
                      profiles:(nullable NSString *)profiles;

- (IDBVerificationResult)verify:(NSString *)masterListPath;

- (IDBVerificationResult)verify:(NSString *)masterListPath
                             now:(nullable NSDate *)now;

- (IDBVerificationResult)verifyWithCertificateData:(NSData *)certificate;

- (IDBVerificationResult)verifyWithCertificateData:(NSData *)certificate
                                               now:(nullable NSDate *)now;

- (VDSVerification *)verifyWithTrustMaterial:(VDSTrustMaterial *)trust;

- (VDSVerification *)verifyWithTrustMaterial:(VDSTrustMaterial *)trust
                                         now:(NSDate *)now;

@end

NS_ASSUME_NONNULL_END
