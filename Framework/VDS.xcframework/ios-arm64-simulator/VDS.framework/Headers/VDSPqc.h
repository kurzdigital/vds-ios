#import <Foundation/Foundation.h>

#import "VDSVerification.h"

NS_ASSUME_NONNULL_BEGIN

typedef NS_ENUM(NSInteger, VDSPqcStatus) {
    // The seal has no such field. This is no error.
    VDSPqcStatusNotPresent,
    VDSPqcStatusValid,
    // The field is malformed or the signature does not match.
    VDSPqcStatusInvalid,
    VDSPqcStatusUnknownAlgorithm,
    // The trust material has no post-quantum certificate of the signer, or
    // the verification names no trusted signer.
    VDSPqcStatusNoKey
};

// An experimental field of the Seal Studio demo profiles: a second,
// post-quantum signature in tag 0xF0. No ICAO or BSI document defines it.
__attribute__((visibility("default")))
@interface VDSPqcField : NSObject

@property (nonatomic, readonly) BOOL present;
// YES if the field has no algorithm byte or the wrong length for its
// algorithm, occurs twice, or is not the last element.
@property (nonatomic, readonly) BOOL malformed;
// 0x01 is UOV with the parameter set uov-Is.
@property (nonatomic, readonly) uint8_t algorithm;
@property (nonatomic, readonly, copy) NSData *signature;
// The SHA-256 digest that the signature is made over.
@property (nonatomic, readonly, copy) NSData *message;

- (instancetype)initWithPresent:(BOOL)present
                      malformed:(BOOL)malformed
                      algorithm:(uint8_t)algorithm
                      signature:(NSData *)signature
                        message:(NSData *)message;

// Checks the post-quantum signature. `verification` is the result of
// verifyWithTrustMaterial for the same seal and stays decisive for the
// seal. A certificate in `trust.certificates` is used if it holds a uov-Is
// key, has the subject of the signer and is signed by the signer.
- (VDSPqcStatus)verifyWithVerification:(VDSVerification *)verification
                         trustMaterial:(VDSTrustMaterial *)trust;

@end

NS_ASSUME_NONNULL_END
