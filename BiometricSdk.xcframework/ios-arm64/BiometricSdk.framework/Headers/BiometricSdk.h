#import <Foundation/NSArray.h>
#import <Foundation/NSDictionary.h>
#import <Foundation/NSError.h>
#import <Foundation/NSObject.h>
#import <Foundation/NSSet.h>
#import <Foundation/NSString.h>
#import <Foundation/NSValue.h>

@class BiometricSdkBiometricRecordValidationResult, BiometricSdkBiometricSdkConfig, BiometricSdkBiometricSdkConfigBuilder, BiometricSdkBiometricSdkFactory, BiometricSdkBiometricType, BiometricSdkCertificationRecord, BiometricSdkCircle, BiometricSdkCompressionHistory, BiometricSdkDeviceTechnology, BiometricSdkEyeLabel, BiometricSdkEyelidCurve, BiometricSdkFaceConfig, BiometricSdkFaceEncodeProperties, BiometricSdkFaceExtractProperties, BiometricSdkFaceLivenessDetectionProperties, BiometricSdkFaceMatchProperties, BiometricSdkFaceNetModelConfiguration, BiometricSdkFingerConfig, BiometricSdkFingerEncodeProperties, BiometricSdkFingerMatch, BiometricSdkFingerMatchProperties, BiometricSdkHashMethod, BiometricSdkHorizontalOrientation, BiometricSdkImage, BiometricSdkImageColorType, BiometricSdkImageFormat, BiometricSdkImageFormat_, BiometricSdkImageType, BiometricSdkIrisBoundaries, BiometricSdkIrisBoundaryCircle, BiometricSdkIrisConfig, BiometricSdkIrisEncodeProperties, BiometricSdkIrisEncodePropertiesCompanion, BiometricSdkIrisExtractProperties, BiometricSdkIrisExtractPropertiesCompanion, BiometricSdkIrisMatch, BiometricSdkIrisMatchProperties, BiometricSdkIrisQuality, BiometricSdkIrisQualityIssue, BiometricSdkIrisQualityProperties, BiometricSdkIsoRecord19794_2, BiometricSdkIsoRecord19794_2DataBlock, BiometricSdkIsoRecord19794_2Header, BiometricSdkIsoRecord19794_2MinutiaData, BiometricSdkIsoRecord19794_6, BiometricSdkIsoRecord19794_6DataBlock, BiometricSdkIsoRecord19794_6Header, BiometricSdkIsoRecord19794_6HeaderCompanion, BiometricSdkKotlinArray<T>, BiometricSdkKotlinByteArray, BiometricSdkKotlinByteIterator, BiometricSdkKotlinEnum<E>, BiometricSdkKotlinEnumCompanion, BiometricSdkKotlinException, BiometricSdkKotlinIntArray, BiometricSdkKotlinIntIterator, BiometricSdkKotlinIntProgression, BiometricSdkKotlinIntProgressionCompanion, BiometricSdkKotlinIntRange, BiometricSdkKotlinIntRangeCompanion, BiometricSdkKotlinNothing, BiometricSdkKotlinRuntimeException, BiometricSdkKotlinThrowable, BiometricSdkKotlinx_datetimeInstant, BiometricSdkKotlinx_datetimeInstantCompanion, BiometricSdkKotlinx_serialization_coreSerialKind, BiometricSdkKotlinx_serialization_coreSerializersModule, BiometricSdkLivenessModelPhotoConfiguration, BiometricSdkLivenessModelPositionConfiguration, BiometricSdkModelSource, BiometricSdkModelSourceAppResource, BiometricSdkModelSourceBuiltIn, BiometricSdkModelSourceDownload, BiometricSdkModelSourceFile, BiometricSdkNativeImage, BiometricSdkPlatformContext, BiometricSdkPoint, BiometricSdkProperties, BiometricSdkQualityBlock, BiometricSdkQualityRecord, BiometricSdkRange, BiometricSdkResourceIOFactory, BiometricSdkSdkException, BiometricSdkVerticalOrientation, NSData, NSError;

@protocol BiometricSdkBiometricRecord, BiometricSdkBiometricRecordSerializer, BiometricSdkBiometricSdk, BiometricSdkBiometricSdkOperations, BiometricSdkFaceEncoder, BiometricSdkFaceExtractor, BiometricSdkFaceLivenessPhotoDetection, BiometricSdkFaceLivenessPositionDetection, BiometricSdkFaceMatcher, BiometricSdkFaceOperations, BiometricSdkFingerEncoder, BiometricSdkFingerMatcher, BiometricSdkFingerOperations, BiometricSdkIdentifiable, BiometricSdkInputOutputImageConvertOperations, BiometricSdkInputOutputImageOperations, BiometricSdkInputOutputOperations, BiometricSdkInputOutputRecordOperations, BiometricSdkIrisEncoder, BiometricSdkIrisExtractor, BiometricSdkIrisMatcher, BiometricSdkIrisOperations, BiometricSdkIrisQualityAssessor, BiometricSdkKotlinAnnotation, BiometricSdkKotlinAppendable, BiometricSdkKotlinClosedRange, BiometricSdkKotlinComparable, BiometricSdkKotlinIterable, BiometricSdkKotlinIterator, BiometricSdkKotlinKAnnotatedElement, BiometricSdkKotlinKClass, BiometricSdkKotlinKClassifier, BiometricSdkKotlinKDeclarationContainer, BiometricSdkKotlinOpenEndRange, BiometricSdkKotlinx_datetimeDateTimeFormat, BiometricSdkKotlinx_serialization_coreCompositeDecoder, BiometricSdkKotlinx_serialization_coreCompositeEncoder, BiometricSdkKotlinx_serialization_coreDecoder, BiometricSdkKotlinx_serialization_coreDeserializationStrategy, BiometricSdkKotlinx_serialization_coreEncoder, BiometricSdkKotlinx_serialization_coreKSerializer, BiometricSdkKotlinx_serialization_coreSerialDescriptor, BiometricSdkKotlinx_serialization_coreSerializationStrategy, BiometricSdkKotlinx_serialization_coreSerializersModuleCollector, BiometricSdkQualityControlOperations, BiometricSdkResourceIO;

NS_ASSUME_NONNULL_BEGIN
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wunknown-warning-option"
#pragma clang diagnostic ignored "-Wincompatible-property-type"
#pragma clang diagnostic ignored "-Wnullability"

#pragma push_macro("_Nullable_result")
#if !__has_feature(nullability_nullable_result)
#undef _Nullable_result
#define _Nullable_result _Nullable
#endif

__attribute__((swift_name("KotlinBase")))
@interface BiometricSdkBase : NSObject
- (instancetype)init __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
+ (void)initialize __attribute__((objc_requires_super));
@end

@interface BiometricSdkBase (BiometricSdkBaseCopying) <NSCopying>
@end

__attribute__((swift_name("KotlinMutableSet")))
@interface BiometricSdkMutableSet<ObjectType> : NSMutableSet<ObjectType>
@end

__attribute__((swift_name("KotlinMutableDictionary")))
@interface BiometricSdkMutableDictionary<KeyType, ObjectType> : NSMutableDictionary<KeyType, ObjectType>
@end

@interface NSError (NSErrorBiometricSdkKotlinException)
@property (readonly) id _Nullable kotlinException;
@end

__attribute__((swift_name("KotlinNumber")))
@interface BiometricSdkNumber : NSNumber
- (instancetype)initWithChar:(char)value __attribute__((unavailable));
- (instancetype)initWithUnsignedChar:(unsigned char)value __attribute__((unavailable));
- (instancetype)initWithShort:(short)value __attribute__((unavailable));
- (instancetype)initWithUnsignedShort:(unsigned short)value __attribute__((unavailable));
- (instancetype)initWithInt:(int)value __attribute__((unavailable));
- (instancetype)initWithUnsignedInt:(unsigned int)value __attribute__((unavailable));
- (instancetype)initWithLong:(long)value __attribute__((unavailable));
- (instancetype)initWithUnsignedLong:(unsigned long)value __attribute__((unavailable));
- (instancetype)initWithLongLong:(long long)value __attribute__((unavailable));
- (instancetype)initWithUnsignedLongLong:(unsigned long long)value __attribute__((unavailable));
- (instancetype)initWithFloat:(float)value __attribute__((unavailable));
- (instancetype)initWithDouble:(double)value __attribute__((unavailable));
- (instancetype)initWithBool:(BOOL)value __attribute__((unavailable));
- (instancetype)initWithInteger:(NSInteger)value __attribute__((unavailable));
- (instancetype)initWithUnsignedInteger:(NSUInteger)value __attribute__((unavailable));
+ (instancetype)numberWithChar:(char)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedChar:(unsigned char)value __attribute__((unavailable));
+ (instancetype)numberWithShort:(short)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedShort:(unsigned short)value __attribute__((unavailable));
+ (instancetype)numberWithInt:(int)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedInt:(unsigned int)value __attribute__((unavailable));
+ (instancetype)numberWithLong:(long)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedLong:(unsigned long)value __attribute__((unavailable));
+ (instancetype)numberWithLongLong:(long long)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedLongLong:(unsigned long long)value __attribute__((unavailable));
+ (instancetype)numberWithFloat:(float)value __attribute__((unavailable));
+ (instancetype)numberWithDouble:(double)value __attribute__((unavailable));
+ (instancetype)numberWithBool:(BOOL)value __attribute__((unavailable));
+ (instancetype)numberWithInteger:(NSInteger)value __attribute__((unavailable));
+ (instancetype)numberWithUnsignedInteger:(NSUInteger)value __attribute__((unavailable));
@end

__attribute__((swift_name("KotlinByte")))
@interface BiometricSdkByte : BiometricSdkNumber
- (instancetype)initWithChar:(char)value;
+ (instancetype)numberWithChar:(char)value;
@end

__attribute__((swift_name("KotlinUByte")))
@interface BiometricSdkUByte : BiometricSdkNumber
- (instancetype)initWithUnsignedChar:(unsigned char)value;
+ (instancetype)numberWithUnsignedChar:(unsigned char)value;
@end

__attribute__((swift_name("KotlinShort")))
@interface BiometricSdkShort : BiometricSdkNumber
- (instancetype)initWithShort:(short)value;
+ (instancetype)numberWithShort:(short)value;
@end

__attribute__((swift_name("KotlinUShort")))
@interface BiometricSdkUShort : BiometricSdkNumber
- (instancetype)initWithUnsignedShort:(unsigned short)value;
+ (instancetype)numberWithUnsignedShort:(unsigned short)value;
@end

__attribute__((swift_name("KotlinInt")))
@interface BiometricSdkInt : BiometricSdkNumber
- (instancetype)initWithInt:(int)value;
+ (instancetype)numberWithInt:(int)value;
@end

__attribute__((swift_name("KotlinUInt")))
@interface BiometricSdkUInt : BiometricSdkNumber
- (instancetype)initWithUnsignedInt:(unsigned int)value;
+ (instancetype)numberWithUnsignedInt:(unsigned int)value;
@end

__attribute__((swift_name("KotlinLong")))
@interface BiometricSdkLong : BiometricSdkNumber
- (instancetype)initWithLongLong:(long long)value;
+ (instancetype)numberWithLongLong:(long long)value;
@end

__attribute__((swift_name("KotlinULong")))
@interface BiometricSdkULong : BiometricSdkNumber
- (instancetype)initWithUnsignedLongLong:(unsigned long long)value;
+ (instancetype)numberWithUnsignedLongLong:(unsigned long long)value;
@end

__attribute__((swift_name("KotlinFloat")))
@interface BiometricSdkFloat : BiometricSdkNumber
- (instancetype)initWithFloat:(float)value;
+ (instancetype)numberWithFloat:(float)value;
@end

__attribute__((swift_name("KotlinDouble")))
@interface BiometricSdkDouble : BiometricSdkNumber
- (instancetype)initWithDouble:(double)value;
+ (instancetype)numberWithDouble:(double)value;
@end

__attribute__((swift_name("KotlinBoolean")))
@interface BiometricSdkBoolean : BiometricSdkNumber
- (instancetype)initWithBool:(BOOL)value;
+ (instancetype)numberWithBool:(BOOL)value;
@end


/**
 * @author Slava Gornostal
 *
 * SDK Interface
 */
__attribute__((swift_name("BiometricSdk")))
@protocol BiometricSdkBiometricSdk
@required
- (BiometricSdkBiometricSdkConfigBuilder *)configBuilder __attribute__((swift_name("configBuilder()")));

/**
 * Get SDK operations
 *
 * @see BiometricSdkOperations
 * @return sdk operations instance or null if sdk is not yet initialized
 * */
- (id<BiometricSdkBiometricSdkOperations> _Nullable)getInstance __attribute__((swift_name("getInstance()")));

/**
 * Initialized SDK, should be called before using any operations
 *
 *
 * @note This method converts instances of SdkInitializationException, IOException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (BOOL)initializeConfig:(BiometricSdkBiometricSdkConfig *)config error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("initialize(config:)")));
@end


/**
 * @author Slava Gornostal
 *
 * SDK configuration object
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("BiometricSdkConfig")))
@interface BiometricSdkBiometricSdkConfig : BiometricSdkBase
- (instancetype)initWithContext:(BiometricSdkPlatformContext * _Nullable)context iris:(BiometricSdkIrisConfig * _Nullable)iris face:(BiometricSdkFaceConfig * _Nullable)face finger:(BiometricSdkFingerConfig * _Nullable)finger __attribute__((swift_name("init(context:iris:face:finger:)"))) __attribute__((objc_designated_initializer));
@property (readonly) BiometricSdkPlatformContext * _Nullable context __attribute__((swift_name("context")));
@property (readonly) BiometricSdkFaceConfig * _Nullable face __attribute__((swift_name("face")));
@property (readonly) BiometricSdkFingerConfig * _Nullable finger __attribute__((swift_name("finger")));
@property (readonly) BiometricSdkIrisConfig * _Nullable iris __attribute__((swift_name("iris")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("BiometricSdkConfigBuilder")))
@interface BiometricSdkBiometricSdkConfigBuilder : BiometricSdkBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (BiometricSdkBiometricSdkConfig *)build __attribute__((swift_name("build()")));
- (BiometricSdkBiometricSdkConfigBuilder *)withContextContext:(BiometricSdkPlatformContext *)context __attribute__((swift_name("withContext(context:)")));
- (BiometricSdkBiometricSdkConfigBuilder *)withFaceExtractor:(BiometricSdkFaceExtractProperties * _Nullable)extractor encoder:(BiometricSdkFaceEncodeProperties * _Nullable)encoder matcher:(BiometricSdkFaceMatchProperties * _Nullable)matcher liveness:(BiometricSdkFaceLivenessDetectionProperties * _Nullable)liveness __attribute__((swift_name("withFace(extractor:encoder:matcher:liveness:)")));
- (BiometricSdkBiometricSdkConfigBuilder *)withFingerEncoder:(BiometricSdkFingerEncodeProperties *)encoder matcher:(BiometricSdkFingerMatchProperties *)matcher __attribute__((swift_name("withFinger(encoder:matcher:)")));
- (BiometricSdkBiometricSdkConfigBuilder *)withIrisExtractor:(BiometricSdkIrisExtractProperties *)extractor encoder:(BiometricSdkIrisEncodeProperties *)encoder matcher:(BiometricSdkIrisMatchProperties *)matcher quality:(BiometricSdkIrisQualityProperties *)quality __attribute__((swift_name("withIris(extractor:encoder:matcher:quality:)")));
@end


/**
 * @author Slava Gornostal
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("BiometricSdkFactory")))
@interface BiometricSdkBiometricSdkFactory : BiometricSdkBase <BiometricSdkBiometricSdk>
+ (instancetype)alloc __attribute__((unavailable));

/**
 * @author Slava Gornostal
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)biometricSdkFactory __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BiometricSdkBiometricSdkFactory *shared __attribute__((swift_name("shared")));
- (BiometricSdkBiometricSdkConfigBuilder *)configBuilder __attribute__((swift_name("configBuilder()")));
- (id<BiometricSdkBiometricSdkOperations> _Nullable)getInstance __attribute__((swift_name("getInstance()")));

/**
 * @note This method converts instances of SdkInitializationException, IOException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (BOOL)initializeConfig:(BiometricSdkBiometricSdkConfig *)config error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("initialize(config:)")));
@end


/**
 * @author Slava Gornostal
 */
__attribute__((swift_name("BiometricSdkOperations")))
@protocol BiometricSdkBiometricSdkOperations
@required
- (id<BiometricSdkFaceOperations>)face __attribute__((swift_name("face()")));
- (id<BiometricSdkFingerOperations>)finger __attribute__((swift_name("finger()")));
- (id<BiometricSdkInputOutputOperations>)io __attribute__((swift_name("io()")));
- (id<BiometricSdkIrisOperations>)iris __attribute__((swift_name("iris()")));
- (id<BiometricSdkQualityControlOperations>)qualityControl __attribute__((swift_name("qualityControl()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FaceConfig")))
@interface BiometricSdkFaceConfig : BiometricSdkBase
- (instancetype)initWithExtractor:(BiometricSdkFaceExtractProperties * _Nullable)extractor encoder:(BiometricSdkFaceEncodeProperties * _Nullable)encoder matcher:(BiometricSdkFaceMatchProperties * _Nullable)matcher liveness:(BiometricSdkFaceLivenessDetectionProperties * _Nullable)liveness __attribute__((swift_name("init(extractor:encoder:matcher:liveness:)"))) __attribute__((objc_designated_initializer));
- (BiometricSdkFaceConfig *)doCopyExtractor:(BiometricSdkFaceExtractProperties * _Nullable)extractor encoder:(BiometricSdkFaceEncodeProperties * _Nullable)encoder matcher:(BiometricSdkFaceMatchProperties * _Nullable)matcher liveness:(BiometricSdkFaceLivenessDetectionProperties * _Nullable)liveness __attribute__((swift_name("doCopy(extractor:encoder:matcher:liveness:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) BiometricSdkFaceEncodeProperties * _Nullable encoder __attribute__((swift_name("encoder")));
@property (readonly) BiometricSdkFaceExtractProperties * _Nullable extractor __attribute__((swift_name("extractor")));
@property (readonly) BiometricSdkFaceLivenessDetectionProperties * _Nullable liveness __attribute__((swift_name("liveness")));
@property (readonly) BiometricSdkFaceMatchProperties * _Nullable matcher __attribute__((swift_name("matcher")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FingerConfig")))
@interface BiometricSdkFingerConfig : BiometricSdkBase
- (instancetype)initWithEncoder:(BiometricSdkFingerEncodeProperties *)encoder matcher:(BiometricSdkFingerMatchProperties *)matcher __attribute__((swift_name("init(encoder:matcher:)"))) __attribute__((objc_designated_initializer));
- (BiometricSdkFingerConfig *)doCopyEncoder:(BiometricSdkFingerEncodeProperties *)encoder matcher:(BiometricSdkFingerMatchProperties *)matcher __attribute__((swift_name("doCopy(encoder:matcher:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) BiometricSdkFingerEncodeProperties *encoder __attribute__((swift_name("encoder")));
@property (readonly) BiometricSdkFingerMatchProperties *matcher __attribute__((swift_name("matcher")));
@end


/**
 * Iris settings.
 *
 * Each properties class checks its own values. [IrisExtractProperties.normalizedWidth] must also be
 * a multiple of [IrisEncodeProperties.templateCols], because the encoder takes every
 * (normalizedWidth / templateCols)-th column of the unwrapped iris. Neither class can check that
 * alone, so the constructor does: a configuration that cannot encode fails where it is built, not
 * at the first encoding.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IrisConfig")))
@interface BiometricSdkIrisConfig : BiometricSdkBase
- (instancetype)initWithExtractor:(BiometricSdkIrisExtractProperties *)extractor encoder:(BiometricSdkIrisEncodeProperties *)encoder matcher:(BiometricSdkIrisMatchProperties *)matcher quality:(BiometricSdkIrisQualityProperties *)quality __attribute__((swift_name("init(extractor:encoder:matcher:quality:)"))) __attribute__((objc_designated_initializer));
- (BiometricSdkIrisConfig *)doCopyExtractor:(BiometricSdkIrisExtractProperties *)extractor encoder:(BiometricSdkIrisEncodeProperties *)encoder matcher:(BiometricSdkIrisMatchProperties *)matcher quality:(BiometricSdkIrisQualityProperties *)quality __attribute__((swift_name("doCopy(extractor:encoder:matcher:quality:)")));

/**
 * Iris settings.
 *
 * Each properties class checks its own values. [IrisExtractProperties.normalizedWidth] must also be
 * a multiple of [IrisEncodeProperties.templateCols], because the encoder takes every
 * (normalizedWidth / templateCols)-th column of the unwrapped iris. Neither class can check that
 * alone, so the constructor does: a configuration that cannot encode fails where it is built, not
 * at the first encoding.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Iris settings.
 *
 * Each properties class checks its own values. [IrisExtractProperties.normalizedWidth] must also be
 * a multiple of [IrisEncodeProperties.templateCols], because the encoder takes every
 * (normalizedWidth / templateCols)-th column of the unwrapped iris. Neither class can check that
 * alone, so the constructor does: a configuration that cannot encode fails where it is built, not
 * at the first encoding.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Iris settings.
 *
 * Each properties class checks its own values. [IrisExtractProperties.normalizedWidth] must also be
 * a multiple of [IrisEncodeProperties.templateCols], because the encoder takes every
 * (normalizedWidth / templateCols)-th column of the unwrapped iris. Neither class can check that
 * alone, so the constructor does: a configuration that cannot encode fails where it is built, not
 * at the first encoding.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) BiometricSdkIrisEncodeProperties *encoder __attribute__((swift_name("encoder")));
@property (readonly) BiometricSdkIrisExtractProperties *extractor __attribute__((swift_name("extractor")));
@property (readonly) BiometricSdkIrisMatchProperties *matcher __attribute__((swift_name("matcher")));
@property (readonly) BiometricSdkIrisQualityProperties *quality __attribute__((swift_name("quality")));
@end


/**
 * @author Slava Gornostal
 */
__attribute__((swift_name("PlatformContext")))
@interface BiometricSdkPlatformContext : BiometricSdkBase

/**
 * @author Slava Gornostal
 */
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));

/**
 * @author Slava Gornostal
 */
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
@end


/**
 * @author Slava Gornostal
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Circle")))
@interface BiometricSdkCircle : BiometricSdkBase
- (instancetype)initWithX:(int32_t)x y:(int32_t)y r:(int32_t)r __attribute__((swift_name("init(x:y:r:)"))) __attribute__((objc_designated_initializer));
- (BOOL)containsX:(int32_t)x y:(int32_t)y __attribute__((swift_name("contains(x:y:)")));
- (BiometricSdkCircle *)doCopyX:(int32_t)x y:(int32_t)y r:(int32_t)r __attribute__((swift_name("doCopy(x:y:r:)")));

/**
 * @author Slava Gornostal
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * @author Slava Gornostal
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * @author Slava Gornostal
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int32_t r __attribute__((swift_name("r")));
@property (readonly) int32_t x __attribute__((swift_name("x")));
@property (readonly) int32_t y __attribute__((swift_name("y")));
@end


/**
 * @author Slava Gornostal
 *
 * Image data
 * @see ImageColorType
 * @see Color
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Image")))
@interface BiometricSdkImage : BiometricSdkBase
- (instancetype)initWithWidth:(int32_t)width height:(int32_t)height colorType:(BiometricSdkImageColorType *)colorType colors:(BiometricSdkKotlinIntArray *)colors __attribute__((swift_name("init(width:height:colorType:colors:)"))) __attribute__((objc_designated_initializer));
- (BiometricSdkImage *)clone __attribute__((swift_name("clone()")));
- (BOOL)containsPoint:(BiometricSdkPoint *)point __attribute__((swift_name("contains(point:)")));
- (int32_t)getIndex:(int32_t)index __attribute__((swift_name("get(index:)")));
- (int32_t)getX:(int32_t)x y:(int32_t)y __attribute__((swift_name("get(x:y:)")));
- (BiometricSdkImage *)getXRange:(BiometricSdkKotlinIntRange *)xRange yRange:(BiometricSdkKotlinIntRange *)yRange __attribute__((swift_name("get(xRange:yRange:)")));
- (void)setIndex:(int32_t)index color:(int32_t)color __attribute__((swift_name("set(index:color:)")));
- (void)setX:(int32_t)x y:(int32_t)y color:(int32_t)color __attribute__((swift_name("set(x:y:color:)")));
@property BiometricSdkImageColorType *colorType __attribute__((swift_name("colorType")));
@property (readonly) BiometricSdkKotlinIntArray *colors __attribute__((swift_name("colors")));
@property (readonly) int32_t height __attribute__((swift_name("height")));
@property (readonly) int32_t size __attribute__((swift_name("size")));
@property (readonly) int32_t width __attribute__((swift_name("width")));
@end

__attribute__((swift_name("KotlinComparable")))
@protocol BiometricSdkKotlinComparable
@required
- (int32_t)compareToOther:(id _Nullable)other __attribute__((swift_name("compareTo(other:)")));
@end

__attribute__((swift_name("KotlinEnum")))
@interface BiometricSdkKotlinEnum<E> : BiometricSdkBase <BiometricSdkKotlinComparable>
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BiometricSdkKotlinEnumCompanion *companion __attribute__((swift_name("companion")));
- (int32_t)compareToOther:(E)other __attribute__((swift_name("compareTo(other:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *name __attribute__((swift_name("name")));
@property (readonly) int32_t ordinal __attribute__((swift_name("ordinal")));
@end


/**
 * @author Slava Gornostal
 *
 * Image color type
 *
 * RGB - 0x000000..0xffffff
 * GRAY - 0x00..0xff
 * BINARY - 0..1
 *
 * @see Color
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ImageColorType")))
@interface BiometricSdkImageColorType : BiometricSdkKotlinEnum<BiometricSdkImageColorType *>
+ (instancetype)alloc __attribute__((unavailable));

/**
 * @author Slava Gornostal
 *
 * Image color type
 *
 * RGB - 0x000000..0xffffff
 * GRAY - 0x00..0xff
 * BINARY - 0..1
 *
 * @see Color
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) BiometricSdkImageColorType *rgb __attribute__((swift_name("rgb")));
@property (class, readonly) BiometricSdkImageColorType *gray __attribute__((swift_name("gray")));
@property (class, readonly) BiometricSdkImageColorType *binary __attribute__((swift_name("binary")));
+ (BiometricSdkKotlinArray<BiometricSdkImageColorType *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<BiometricSdkImageColorType *> *entries __attribute__((swift_name("entries")));
@end


/**
 * A Core Graphics image. Kotlin/Native cannot use the opaque CGImage struct as a type
 * argument any more, so the image reference is wrapped.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("NativeImage")))
@interface BiometricSdkNativeImage : BiometricSdkBase
- (instancetype)initWithCgImage:(void *)cgImage __attribute__((swift_name("init(cgImage:)"))) __attribute__((objc_designated_initializer));
@property (readonly) void *cgImage __attribute__((swift_name("cgImage")));
@end


/**
 * @author Slava Gornostal
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Point")))
@interface BiometricSdkPoint : BiometricSdkBase
- (instancetype)initWithX:(int32_t)x y:(int32_t)y __attribute__((swift_name("init(x:y:)"))) __attribute__((objc_designated_initializer));
- (BiometricSdkPoint *)doCopyX:(int32_t)x y:(int32_t)y __attribute__((swift_name("doCopy(x:y:)")));

/**
 * @author Slava Gornostal
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * @author Slava Gornostal
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * @author Slava Gornostal
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int32_t x __attribute__((swift_name("x")));
@property (readonly) int32_t y __attribute__((swift_name("y")));
@end


/**
 * @author Slava Gornostal
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("HashMethod")))
@interface BiometricSdkHashMethod : BiometricSdkKotlinEnum<BiometricSdkHashMethod *>
+ (instancetype)alloc __attribute__((unavailable));

/**
 * @author Slava Gornostal
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) BiometricSdkHashMethod *crc32 __attribute__((swift_name("crc32")));
@property (class, readonly) BiometricSdkHashMethod *sha256 __attribute__((swift_name("sha256")));
+ (BiometricSdkKotlinArray<BiometricSdkHashMethod *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<BiometricSdkHashMethod *> *entries __attribute__((swift_name("entries")));
@end


/**
 * Where an operation takes its TensorFlow Lite model from: the model built into the SDK, or the
 * app's own model, shipped inside the app, stored on the device or downloaded once.
 *
 * One type for every operation that runs a model (face detection on the JVM, face encoding and
 * photo liveness now, iris segmentation and fingerprint minutiae later), so that an app chooses and
 * checks a model the same way everywhere. No configuration takes it yet: they still take a `path`
 * with a location prefix and three checksum parameters (README, "Model loading and caching").
 * This type is the API to agree on before they change.
 *
 * A checksum is the SHA-256 of the model file as 64 hexadecimal digits, as `sha256sum` prints it,
 * in either case. A [Download] needs one, because it is the only source the app does not hold
 * itself; the other sources may have one, to catch a wrong or damaged file. CRC-32, which the
 * older configuration also accepts, is not taken: it catches transmission errors, not a file
 * that was replaced.
 *
 * Each source checks its values when it is created, so that a wrong URL or checksum fails where
 * the configuration is written rather than at the first download. The constructors declare the
 * exception, so that Swift gets throwing initializers instead of a crash.
 */
__attribute__((swift_name("ModelSource")))
@interface BiometricSdkModelSource : BiometricSdkBase
@end


/**
 * A model shipped inside the app, by its path from the root of the app's resources, such as
 * `models/facenet.tflite`: a classpath resource on the JVM, an asset on Android, a resource of
 * the main bundle on iOS. One name for every platform lets shared Kotlin code configure the
 * model once.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ModelSource.AppResource")))
@interface BiometricSdkModelSourceAppResource : BiometricSdkModelSource

/**
 * @note This method converts instances of IllegalArgumentException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (instancetype _Nullable)initWithName:(NSString *)name sha256:(NSString * _Nullable)sha256 error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("init(name:sha256:)"))) __attribute__((objc_designated_initializer));
- (BiometricSdkModelSourceAppResource *)doCopyName:(NSString *)name sha256:(NSString * _Nullable)sha256 __attribute__((swift_name("doCopy(name:sha256:)")));

/**
 * A model shipped inside the app, by its path from the root of the app's resources, such as
 * `models/facenet.tflite`: a classpath resource on the JVM, an asset on Android, a resource of
 * the main bundle on iOS. One name for every platform lets shared Kotlin code configure the
 * model once.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * A model shipped inside the app, by its path from the root of the app's resources, such as
 * `models/facenet.tflite`: a classpath resource on the JVM, an asset on Android, a resource of
 * the main bundle on iOS. One name for every platform lets shared Kotlin code configure the
 * model once.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * A model shipped inside the app, by its path from the root of the app's resources, such as
 * `models/facenet.tflite`: a classpath resource on the JVM, an asset on Android, a resource of
 * the main bundle on iOS. One name for every platform lets shared Kotlin code configure the
 * model once.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *name __attribute__((swift_name("name")));
@property (readonly) NSString * _Nullable sha256 __attribute__((swift_name("sha256")));
@end


/**
 * The model the SDK ships for the operation. Only small models are built in, a few megabytes
 * at most; larger ones are downloaded. An operation without a built-in model rejects this
 * source when the SDK is configured. No checksum: the model comes with the SDK.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ModelSource.BuiltIn")))
@interface BiometricSdkModelSourceBuiltIn : BiometricSdkModelSource
+ (instancetype)alloc __attribute__((unavailable));

/**
 * The model the SDK ships for the operation. Only small models are built in, a few megabytes
 * at most; larger ones are downloaded. An operation without a built-in model rejects this
 * source when the SDK is configured. No checksum: the model comes with the SDK.
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)builtIn __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BiometricSdkModelSourceBuiltIn *shared __attribute__((swift_name("shared")));

/**
 * The model the SDK ships for the operation. Only small models are built in, a few megabytes
 * at most; larger ones are downloaded. An operation without a built-in model rejects this
 * source when the SDK is configured. No checksum: the model comes with the SDK.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * The model the SDK ships for the operation. Only small models are built in, a few megabytes
 * at most; larger ones are downloaded. An operation without a built-in model rejects this
 * source when the SDK is configured. No checksum: the model comes with the SDK.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * The model the SDK ships for the operation. Only small models are built in, a few megabytes
 * at most; larger ones are downloaded. An operation without a built-in model rejects this
 * source when the SDK is configured. No checksum: the model comes with the SDK.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@end


/**
 * A model downloaded from an `https://` URL at the first initialization and kept in the app's
 * cache directory under its checksum. Later initializations load it from the cache without
 * contacting the server. A cached file with another checksum (damaged) is downloaded again,
 * and a download with another checksum fails the initialization with an IOException. Because
 * the cache file is named by the checksum, a new model gets a new file, where the fixed cache
 * names of the older configuration keep serving the old model after the URL has changed.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ModelSource.Download")))
@interface BiometricSdkModelSourceDownload : BiometricSdkModelSource

/**
 * @note This method converts instances of IllegalArgumentException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (instancetype _Nullable)initWithUrl:(NSString *)url sha256:(NSString *)sha256 error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("init(url:sha256:)"))) __attribute__((objc_designated_initializer));
- (BiometricSdkModelSourceDownload *)doCopyUrl:(NSString *)url sha256:(NSString *)sha256 __attribute__((swift_name("doCopy(url:sha256:)")));

/**
 * A model downloaded from an `https://` URL at the first initialization and kept in the app's
 * cache directory under its checksum. Later initializations load it from the cache without
 * contacting the server. A cached file with another checksum (damaged) is downloaded again,
 * and a download with another checksum fails the initialization with an IOException. Because
 * the cache file is named by the checksum, a new model gets a new file, where the fixed cache
 * names of the older configuration keep serving the old model after the URL has changed.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * A model downloaded from an `https://` URL at the first initialization and kept in the app's
 * cache directory under its checksum. Later initializations load it from the cache without
 * contacting the server. A cached file with another checksum (damaged) is downloaded again,
 * and a download with another checksum fails the initialization with an IOException. Because
 * the cache file is named by the checksum, a new model gets a new file, where the fixed cache
 * names of the older configuration keep serving the old model after the URL has changed.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * A model downloaded from an `https://` URL at the first initialization and kept in the app's
 * cache directory under its checksum. Later initializations load it from the cache without
 * contacting the server. A cached file with another checksum (damaged) is downloaded again,
 * and a download with another checksum fails the initialization with an IOException. Because
 * the cache file is named by the checksum, a new model gets a new file, where the fixed cache
 * names of the older configuration keep serving the old model after the URL has changed.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *sha256 __attribute__((swift_name("sha256")));
@property (readonly) NSString *url __attribute__((swift_name("url")));
@end


/**
 * A model file on the device, by its absolute path. On Android too: the older `file:` prefix
 * takes a bare name in the app's files directory there, and a path on the other platforms.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ModelSource.File")))
@interface BiometricSdkModelSourceFile : BiometricSdkModelSource

/**
 * @note This method converts instances of IllegalArgumentException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (instancetype _Nullable)initWithPath:(NSString *)path sha256:(NSString * _Nullable)sha256 error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("init(path:sha256:)"))) __attribute__((objc_designated_initializer));
- (BiometricSdkModelSourceFile *)doCopyPath:(NSString *)path sha256:(NSString * _Nullable)sha256 __attribute__((swift_name("doCopy(path:sha256:)")));

/**
 * A model file on the device, by its absolute path. On Android too: the older `file:` prefix
 * takes a bare name in the app's files directory there, and a path on the other platforms.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * A model file on the device, by its absolute path. On Android too: the older `file:` prefix
 * takes a bare name in the app's files directory there, and a path on the other platforms.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * A model file on the device, by its absolute path. On Android too: the older `file:` prefix
 * takes a bare name in the app's files directory there, and a path on the other platforms.
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString *path __attribute__((swift_name("path")));
@property (readonly) NSString * _Nullable sha256 __attribute__((swift_name("sha256")));
@end


/**
 * @author Slava Gornostal
 * @author Anton Kurinnoy
 *
 * Biometric record interface
 */
__attribute__((swift_name("BiometricRecord")))
@protocol BiometricSdkBiometricRecord
@required
@property (readonly) int8_t certificationFlag __attribute__((swift_name("certificationFlag")));
@property (readonly) NSString *formatIdentifier __attribute__((swift_name("formatIdentifier")));
@property (readonly) NSString *formatVersion __attribute__((swift_name("formatVersion")));
@property (readonly) BiometricSdkBiometricType *type __attribute__((swift_name("type")));
@end


/**
 * @author Slava Gornostal
 *
 * Biometric record validation result
 *
 * @see BiometricRecord
 * @see BiometricRecordSerializer
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("BiometricRecordValidationResult")))
@interface BiometricSdkBiometricRecordValidationResult : BiometricSdkBase
- (instancetype)initWithValidated:(BOOL)validated error:(NSString * _Nullable)error __attribute__((swift_name("init(validated:error:)"))) __attribute__((objc_designated_initializer));
- (BiometricSdkBiometricRecordValidationResult *)doCopyValidated:(BOOL)validated error:(NSString * _Nullable)error __attribute__((swift_name("doCopy(validated:error:)")));

/**
 * @author Slava Gornostal
 *
 * Biometric record validation result
 *
 * @see BiometricRecord
 * @see BiometricRecordSerializer
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * @author Slava Gornostal
 *
 * Biometric record validation result
 *
 * @see BiometricRecord
 * @see BiometricRecordSerializer
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * @author Slava Gornostal
 *
 * Biometric record validation result
 *
 * @see BiometricRecord
 * @see BiometricRecordSerializer
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSString * _Nullable error __attribute__((swift_name("error")));
@property (readonly) BOOL validated __attribute__((swift_name("validated")));
@end


/**
 * @author Slava Gornostal
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("BiometricType")))
@interface BiometricSdkBiometricType : BiometricSdkKotlinEnum<BiometricSdkBiometricType *>
+ (instancetype)alloc __attribute__((unavailable));

/**
 * @author Slava Gornostal
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) BiometricSdkBiometricType *multiple __attribute__((swift_name("multiple")));
@property (class, readonly) BiometricSdkBiometricType *face __attribute__((swift_name("face")));
@property (class, readonly) BiometricSdkBiometricType *voice __attribute__((swift_name("voice")));
@property (class, readonly) BiometricSdkBiometricType *fingerprint __attribute__((swift_name("fingerprint")));
@property (class, readonly) BiometricSdkBiometricType *iris __attribute__((swift_name("iris")));
@property (class, readonly) BiometricSdkBiometricType *retina __attribute__((swift_name("retina")));
@property (class, readonly) BiometricSdkBiometricType *hand __attribute__((swift_name("hand")));
@property (class, readonly) BiometricSdkBiometricType *signature __attribute__((swift_name("signature")));
@property (class, readonly) BiometricSdkBiometricType *keystroke __attribute__((swift_name("keystroke")));
@property (class, readonly) BiometricSdkBiometricType *lipMovement __attribute__((swift_name("lipMovement")));
@property (class, readonly) BiometricSdkBiometricType *thermalFace __attribute__((swift_name("thermalFace")));
@property (class, readonly) BiometricSdkBiometricType *thermalHand __attribute__((swift_name("thermalHand")));
@property (class, readonly) BiometricSdkBiometricType *gait __attribute__((swift_name("gait")));
@property (class, readonly) BiometricSdkBiometricType *bodyOdor __attribute__((swift_name("bodyOdor")));
@property (class, readonly) BiometricSdkBiometricType *dna __attribute__((swift_name("dna")));
@property (class, readonly) BiometricSdkBiometricType *ear __attribute__((swift_name("ear")));
@property (class, readonly) BiometricSdkBiometricType *fingerGeometry __attribute__((swift_name("fingerGeometry")));
@property (class, readonly) BiometricSdkBiometricType *palmGeometry __attribute__((swift_name("palmGeometry")));
@property (class, readonly) BiometricSdkBiometricType *veinPattern __attribute__((swift_name("veinPattern")));
+ (BiometricSdkKotlinArray<BiometricSdkBiometricType *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<BiometricSdkBiometricType *> *entries __attribute__((swift_name("entries")));
@end

__attribute__((swift_name("KotlinThrowable")))
@interface BiometricSdkKotlinThrowable : BiometricSdkBase
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithCause:(BiometricSdkKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(BiometricSdkKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer));

/**
 * @note annotations
 *   kotlin.experimental.ExperimentalNativeApi
*/
- (BiometricSdkKotlinArray<NSString *> *)getStackTrace __attribute__((swift_name("getStackTrace()")));
- (void)printStackTrace __attribute__((swift_name("printStackTrace()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) BiometricSdkKotlinThrowable * _Nullable cause __attribute__((swift_name("cause")));
@property (readonly) NSString * _Nullable message __attribute__((swift_name("message")));
- (NSError *)asError __attribute__((swift_name("asError()")));
@end

__attribute__((swift_name("KotlinException")))
@interface BiometricSdkKotlinException : BiometricSdkKotlinThrowable
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithCause:(BiometricSdkKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(BiometricSdkKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer));
@end


/**
 * @author Slava Gornostal
 */
__attribute__((swift_name("SdkException")))
@interface BiometricSdkSdkException : BiometricSdkKotlinException
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(BiometricSdkKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
- (instancetype)initWithCause:(BiometricSdkKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (readonly) BiometricSdkKotlinThrowable * _Nullable cause __attribute__((swift_name("cause")));
@property (readonly) NSString * _Nullable message __attribute__((swift_name("message")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SdkInitializationException")))
@interface BiometricSdkSdkInitializationException : BiometricSdkSdkException
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(BiometricSdkKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((swift_name("KotlinRuntimeException")))
@interface BiometricSdkKotlinRuntimeException : BiometricSdkKotlinException
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithCause:(BiometricSdkKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(BiometricSdkKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("SdkNotInitializedException")))
@interface BiometricSdkSdkNotInitializedException : BiometricSdkKotlinRuntimeException
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
- (instancetype)initWithCause:(BiometricSdkKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(BiometricSdkKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FaceEncodeProperties")))
@interface BiometricSdkFaceEncodeProperties : BiometricSdkBase
- (instancetype)initWithTfModel:(BiometricSdkFaceNetModelConfiguration *)tfModel __attribute__((swift_name("init(tfModel:)"))) __attribute__((objc_designated_initializer));
@property (readonly) BiometricSdkFaceNetModelConfiguration *tfModel __attribute__((swift_name("tfModel")));
@end


/**
 * @author Slava Gornostal
 *
 *  Interface for generating template from face image
 */
__attribute__((swift_name("FaceEncoder")))
@protocol BiometricSdkFaceEncoder
@required

/**
 * Encodes provided image to face template
 * */
- (NSData *)encodeNativeImage:(BiometricSdkNativeImage *)nativeImage __attribute__((swift_name("encode(nativeImage:)")));

/**
 * Extracts and encodes provided record to face template record
 * */
- (NSData * _Nullable)extractAndEncodeNativeImage:(BiometricSdkNativeImage *)nativeImage __attribute__((swift_name("extractAndEncode(nativeImage:)")));
@end


/**
 * @author Slava Gornostal
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FaceExtractProperties")))
@interface BiometricSdkFaceExtractProperties : BiometricSdkBase

/**
 * @author Slava Gornostal
 */
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));

/**
 * @author Slava Gornostal
 */
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
@end


/**
 * @author Slava Gornostal
 *
 * Interface for extracting face from image or record
 */
__attribute__((swift_name("FaceExtractor")))
@protocol BiometricSdkFaceExtractor
@required

/**
 * Detects and extracts face from raw image
 * */
- (BiometricSdkNativeImage * _Nullable)extractNativeImage:(BiometricSdkNativeImage *)nativeImage __attribute__((swift_name("extract(nativeImage:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FaceLivenessDetectionProperties")))
@interface BiometricSdkFaceLivenessDetectionProperties : BiometricSdkBase
- (instancetype)initWithPhoto:(BiometricSdkLivenessModelPhotoConfiguration * _Nullable)photo position:(BiometricSdkLivenessModelPositionConfiguration * _Nullable)position __attribute__((swift_name("init(photo:position:)"))) __attribute__((objc_designated_initializer));
@property (readonly) BiometricSdkLivenessModelPhotoConfiguration * _Nullable photo __attribute__((swift_name("photo")));
@property (readonly) BiometricSdkLivenessModelPositionConfiguration * _Nullable position __attribute__((swift_name("position")));
@end


/**
 * @author Slava Gornostal
 */
__attribute__((swift_name("FaceLivenessPhotoDetection")))
@protocol BiometricSdkFaceLivenessPhotoDetection
@required
- (double)extractAndScoreNativeImage:(BiometricSdkNativeImage *)nativeImage __attribute__((swift_name("extractAndScore(nativeImage:)")));
- (BiometricSdkBoolean * _Nullable)extractAndValidateNativeImage:(BiometricSdkNativeImage *)nativeImage __attribute__((swift_name("extractAndValidate(nativeImage:)")));

/**
 * Returns liveness validation score of the image
 * */
- (double)scoreNativeImage:(BiometricSdkNativeImage *)nativeImage __attribute__((swift_name("score(nativeImage:)")));

/**
 * Validates if the image has live face
 * */
- (BOOL)validateNativeImage:(BiometricSdkNativeImage *)nativeImage __attribute__((swift_name("validate(nativeImage:)")));
@end

__attribute__((swift_name("FaceLivenessPositionDetection")))
@protocol BiometricSdkFaceLivenessPositionDetection
@required

/**
 * Detects and return position based on euler angles
 * 0 - straight, 1 - left, 2 - right, 3 - top, 4 - bottom
 * */
- (int32_t)detectPositionNativeImage:(BiometricSdkNativeImage *)nativeImage __attribute__((swift_name("detectPosition(nativeImage:)")));
@end


/**
 * Face matching settings. Two faces match when the distance between their
 * embeddings is at most [threshold].
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FaceMatchProperties")))
@interface BiometricSdkFaceMatchProperties : BiometricSdkBase
- (instancetype)initWithThreshold:(double)threshold __attribute__((swift_name("init(threshold:)"))) __attribute__((objc_designated_initializer));

/**
 * Largest distance at which two faces match, from 0 to 2 (the range of the
 * distance); calibrate it for your model on your own data. Other values are
 * rejected: above 2 every pair of faces would match, below 0 (or NaN) none
 * would, not even a template compared with itself. SDK versions before 0.7
 * compared the embeddings without normalizing them, so for a model that does
 * not L2-normalize its output, a threshold chosen with them must be chosen again.
 */
@property (readonly) double threshold __attribute__((swift_name("threshold")));
@end


/**
 * @author Slava Gornostal
 */
__attribute__((swift_name("FaceMatcher")))
@protocol BiometricSdkFaceMatcher
@required

/**
 * Calculates match score one template with other
 * @return score value
 * */
- (double)matchScoreSample1:(NSData *)sample1 sample2:(NSData *)sample2 __attribute__((swift_name("matchScore(sample1:sample2:)")));

/**
 * Calculates min match score across multiple templates
 * @return score value
 * */
- (double)matchScoreMinSample1:(NSData *)sample1 samples:(NSArray<NSData *> *)samples __attribute__((swift_name("matchScoreMin(sample1:samples:)")));

/**
 * Matches one template with other
 * @return true if they matches
 * */
- (BOOL)matchesSample1:(NSData *)sample1 sample2:(NSData *)sample2 __attribute__((swift_name("matches(sample1:sample2:)")));

/**
 * Match one template across multiple templates using min aggregation
 * @return true if matches
 * */
- (BOOL)matchesAnySample1:(NSData *)sample1 samples:(NSArray<NSData *> *)samples __attribute__((swift_name("matchesAny(sample1:samples:)")));
@end


/**
 * The FaceNet model and the sizes of its input and output, which must match the model.
 * Sizes of 0 or less are rejected here, when the configuration is created, because no
 * model has them and the platforms would only fail later, after the model has been
 * loaded, each in its own way.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FaceNetModelConfiguration")))
@interface BiometricSdkFaceNetModelConfiguration : BiometricSdkBase
- (instancetype)initWithPath:(NSString *)path inputWidth:(int32_t)inputWidth inputHeight:(int32_t)inputHeight outputLength:(int32_t)outputLength __attribute__((swift_name("init(path:inputWidth:inputHeight:outputLength:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithPath:(NSString *)path inputWidth:(int32_t)inputWidth inputHeight:(int32_t)inputHeight outputLength:(int32_t)outputLength modelChecksum:(NSString * _Nullable)modelChecksum modelChecksumMethod:(BiometricSdkHashMethod * _Nullable)modelChecksumMethod overrideCacheOnWrongChecksum:(BiometricSdkBoolean * _Nullable)overrideCacheOnWrongChecksum __attribute__((swift_name("init(path:inputWidth:inputHeight:outputLength:modelChecksum:modelChecksumMethod:overrideCacheOnWrongChecksum:)"))) __attribute__((objc_designated_initializer));

/** Height in pixels of the model input. */
@property (readonly) int32_t inputHeight __attribute__((swift_name("inputHeight")));

/** Width in pixels of the model input; the face image is resized to it. */
@property (readonly) int32_t inputWidth __attribute__((swift_name("inputWidth")));
@property (readonly) NSString * _Nullable modelChecksum __attribute__((swift_name("modelChecksum")));
@property (readonly) BiometricSdkHashMethod * _Nullable modelChecksumMethod __attribute__((swift_name("modelChecksumMethod")));

/** Number of float32 values the model returns: the template is `4 * outputLength` bytes. */
@property (readonly) int32_t outputLength __attribute__((swift_name("outputLength")));
@property (readonly) BiometricSdkBoolean * _Nullable overrideCacheOnWrongChecksum __attribute__((swift_name("overrideCacheOnWrongChecksum")));
@property (readonly) NSString *path __attribute__((swift_name("path")));
@end


/**
 * @author Slava Gornostal
 */
__attribute__((swift_name("FaceOperations")))
@protocol BiometricSdkFaceOperations
@required
- (id<BiometricSdkFaceEncoder>)encoder __attribute__((swift_name("encoder()")));
- (id<BiometricSdkFaceExtractor>)extractor __attribute__((swift_name("extractor()")));
- (id<BiometricSdkFaceLivenessPhotoDetection>)livenessPhoto __attribute__((swift_name("livenessPhoto()")));
- (id<BiometricSdkFaceLivenessPositionDetection>)livenessPosition __attribute__((swift_name("livenessPosition()")));
- (id<BiometricSdkFaceMatcher>)matcher __attribute__((swift_name("matcher()")));
@end


/**
 * The photo liveness model and the size of its input, which must match the model.
 * Sizes of 0 or less are rejected when the configuration is created, as in
 * [FaceNetModelConfiguration].
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("LivenessModelPhotoConfiguration")))
@interface BiometricSdkLivenessModelPhotoConfiguration : BiometricSdkBase
- (instancetype)initWithPath:(NSString *)path inputWidth:(int32_t)inputWidth inputHeight:(int32_t)inputHeight threshold:(double)threshold __attribute__((swift_name("init(path:inputWidth:inputHeight:threshold:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithPath:(NSString *)path inputWidth:(int32_t)inputWidth inputHeight:(int32_t)inputHeight threshold:(double)threshold modelChecksum:(NSString * _Nullable)modelChecksum modelChecksumMethod:(BiometricSdkHashMethod * _Nullable)modelChecksumMethod overrideCacheOnWrongChecksum:(BiometricSdkBoolean * _Nullable)overrideCacheOnWrongChecksum __attribute__((swift_name("init(path:inputWidth:inputHeight:threshold:modelChecksum:modelChecksumMethod:overrideCacheOnWrongChecksum:)"))) __attribute__((objc_designated_initializer));

/** Height in pixels of the model input. */
@property (readonly) int32_t inputHeight __attribute__((swift_name("inputHeight")));

/** Width in pixels of the model input; the face image is resized to it. */
@property (readonly) int32_t inputWidth __attribute__((swift_name("inputWidth")));
@property (readonly) NSString * _Nullable modelChecksum __attribute__((swift_name("modelChecksum")));
@property (readonly) BiometricSdkHashMethod * _Nullable modelChecksumMethod __attribute__((swift_name("modelChecksumMethod")));
@property (readonly) BiometricSdkBoolean * _Nullable overrideCacheOnWrongChecksum __attribute__((swift_name("overrideCacheOnWrongChecksum")));
@property (readonly) NSString *path __attribute__((swift_name("path")));
@property (readonly) double threshold __attribute__((swift_name("threshold")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("LivenessModelPositionConfiguration")))
@interface BiometricSdkLivenessModelPositionConfiguration : BiometricSdkBase
- (instancetype)initWithThreshold:(double)threshold __attribute__((swift_name("init(threshold:)"))) __attribute__((objc_designated_initializer));
@property (readonly) double threshold __attribute__((swift_name("threshold")));
@end


/**
 * @author Slava Gornostal
 *
 * Interface to represent Face Image Record
 */
__attribute__((swift_name("FaceImageRecord")))
@protocol BiometricSdkFaceImageRecord <BiometricSdkBiometricRecord>
@required
@end


/**
 * @author Slava Gornostal
 *
 * Interface to represent Face Template Record
 */
__attribute__((swift_name("FaceTemplateRecord")))
@protocol BiometricSdkFaceTemplateRecord <BiometricSdkBiometricRecord>
@required
@end


/**
 * @property dpi resolution of the images given to [FingerEncoder.extractAndEncode] without a dpi.
 * Images are scaled to 500 dpi before extraction, so a wrong value lowers the scores.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FingerEncodeProperties")))
@interface BiometricSdkFingerEncodeProperties : BiometricSdkBase
- (instancetype)initWithDpi:(double)dpi __attribute__((swift_name("init(dpi:)"))) __attribute__((objc_designated_initializer));
@property (readonly) double dpi __attribute__((swift_name("dpi")));
@end


/**
 * Turns a fingerprint image into a template.
 *
 * The template is an ISO/IEC 19794-2:2005 finger minutiae record: one finger view, 500 dpi
 * (197 pixels per cm), the format other fingerprint systems and biometric-converter read.
 *
 * Works on images from contact scanners or scanned ink prints, with dark ridges on a light
 * background. Phone camera photos of a finger are not supported.
 */
__attribute__((swift_name("FingerEncoder")))
@protocol BiometricSdkFingerEncoder
@required

/**
 * Template from an image at the resolution set in [FingerEncodeProperties.dpi].
 * @return the ISO/IEC 19794-2:2005 record, or null if no minutiae were found
 */
- (NSData * _Nullable)extractAndEncodeSample:(BiometricSdkImage *)sample __attribute__((swift_name("extractAndEncode(sample:)")));

/**
 * Template from an image of the given resolution, in dots per inch (20-20000).
 * @return the ISO/IEC 19794-2:2005 record, or null if no minutiae were found
 */
- (NSData * _Nullable)extractAndEncodeSample:(BiometricSdkImage *)sample dpi:(double)dpi __attribute__((swift_name("extractAndEncode(sample:dpi:)")));
@end


/**
 * Result of a 1:N search.
 * @property index position of the template in the searched list
 * @property score similarity, see [FingerMatcher.score]
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FingerMatch")))
@interface BiometricSdkFingerMatch : BiometricSdkBase
- (instancetype)initWithIndex:(int32_t)index score:(double)score __attribute__((swift_name("init(index:score:)"))) __attribute__((objc_designated_initializer));
- (BiometricSdkFingerMatch *)doCopyIndex:(int32_t)index score:(double)score __attribute__((swift_name("doCopy(index:score:)")));

/**
 * Result of a 1:N search.
 * @property index position of the template in the searched list
 * @property score similarity, see [FingerMatcher.score]
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Result of a 1:N search.
 * @property index position of the template in the searched list
 * @property score similarity, see [FingerMatcher.score]
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Result of a 1:N search.
 * @property index position of the template in the searched list
 * @property score similarity, see [FingerMatcher.score]
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int32_t index __attribute__((swift_name("index")));
@property (readonly) double score __attribute__((swift_name("score")));
@end


/**
 * @property threshold score from which two templates count as the same finger. The SourceAFIS
 * scale: 40 is a false match rate of 0.01%, 30 of 0.1%, 20 of 1%.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("FingerMatchProperties")))
@interface BiometricSdkFingerMatchProperties : BiometricSdkBase
- (instancetype)initWithThreshold:(double)threshold __attribute__((swift_name("init(threshold:)"))) __attribute__((objc_designated_initializer));
@property (readonly) double threshold __attribute__((swift_name("threshold")));
@end


/**
 * Compares templates: ISO/IEC 19794-2 records of version 2005 or 2011, from this SDK or from
 * other systems. A record with several finger views is compared by its first view.
 */
__attribute__((swift_name("FingerMatcher")))
@protocol BiometricSdkFingerMatcher
@required

/**
 * Finds the most similar template in [samples] (1:N search).
 * @return the best candidate, or null if [samples] is empty or nothing reaches the threshold
 */
- (BiometricSdkFingerMatch * _Nullable)identifySample:(NSData *)sample samples:(NSArray<NSData *> *)samples __attribute__((swift_name("identify(sample:samples:)")));

/** @return true if the score reaches [FingerMatchProperties.threshold] */
- (BOOL)matchesSample1:(NSData *)sample1 sample2:(NSData *)sample2 __attribute__((swift_name("matches(sample1:sample2:)")));
- (BOOL)matchesAnySample1:(NSData *)sample1 samples:(NSArray<NSData *> *)samples __attribute__((swift_name("matchesAny(sample1:samples:)")));

/**
 * Similarity of two templates. 0 means no similarity; there is no upper bound.
 * 40 corresponds to a false match rate of 0.01%. Compare with [FingerMatchProperties.threshold].
 */
- (double)scoreSample1:(NSData *)sample1 sample2:(NSData *)sample2 __attribute__((swift_name("score(sample1:sample2:)")));
@end


/**
 * Fingerprint SDK operations: minutiae templates and their comparison.
 *
 * The algorithm is a port of SourceAFIS (Robert Važan, Apache License 2.0) and gives the same
 * minutiae and the same scores as SourceAFIS for Java 3.18.
 *
 * @see FingerEncoder
 * @see FingerMatcher
 */
__attribute__((swift_name("FingerOperations")))
@protocol BiometricSdkFingerOperations
@required
- (id<BiometricSdkFingerEncoder>)encoder __attribute__((swift_name("encoder()")));
- (id<BiometricSdkFingerMatcher>)matcher __attribute__((swift_name("matcher()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CertificationRecord")))
@interface BiometricSdkCertificationRecord : BiometricSdkBase
- (instancetype)initWithCertificationAuthorityId:(int32_t)certificationAuthorityId certificationSchemeId:(int32_t)certificationSchemeId __attribute__((swift_name("init(certificationAuthorityId:certificationSchemeId:)"))) __attribute__((objc_designated_initializer));
- (BiometricSdkCertificationRecord *)doCopyCertificationAuthorityId:(int32_t)certificationAuthorityId certificationSchemeId:(int32_t)certificationSchemeId __attribute__((swift_name("doCopy(certificationAuthorityId:certificationSchemeId:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int32_t certificationAuthorityId __attribute__((swift_name("certificationAuthorityId")));
@property (readonly) int32_t certificationSchemeId __attribute__((swift_name("certificationSchemeId")));
@end


/**
 * @author Anton Kurinnoy
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IsoRecord19794_2")))
@interface BiometricSdkIsoRecord19794_2 : BiometricSdkBase <BiometricSdkBiometricRecord>
- (instancetype)initWithFormatIdentifier:(NSString *)formatIdentifier formatVersion:(NSString *)formatVersion type:(BiometricSdkBiometricType *)type certificationFlag:(int8_t)certificationFlag numberOfFingers:(int32_t)numberOfFingers data:(NSArray<BiometricSdkIsoRecord19794_2DataBlock *> *)data __attribute__((swift_name("init(formatIdentifier:formatVersion:type:certificationFlag:numberOfFingers:data:)"))) __attribute__((objc_designated_initializer));
- (BiometricSdkIsoRecord19794_2 *)doCopyFormatIdentifier:(NSString *)formatIdentifier formatVersion:(NSString *)formatVersion type:(BiometricSdkBiometricType *)type certificationFlag:(int8_t)certificationFlag numberOfFingers:(int32_t)numberOfFingers data:(NSArray<BiometricSdkIsoRecord19794_2DataBlock *> *)data __attribute__((swift_name("doCopy(formatIdentifier:formatVersion:type:certificationFlag:numberOfFingers:data:)")));

/**
 * @author Anton Kurinnoy
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * @author Anton Kurinnoy
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * @author Anton Kurinnoy
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int8_t certificationFlag __attribute__((swift_name("certificationFlag")));
@property (readonly) NSArray<BiometricSdkIsoRecord19794_2DataBlock *> *data __attribute__((swift_name("data")));
@property (readonly) NSString *formatIdentifier __attribute__((swift_name("formatIdentifier")));
@property (readonly) NSString *formatVersion __attribute__((swift_name("formatVersion")));
@property (readonly) int32_t numberOfFingers __attribute__((swift_name("numberOfFingers")));
@property (readonly) BiometricSdkBiometricType *type __attribute__((swift_name("type")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IsoRecord19794_2DataBlock")))
@interface BiometricSdkIsoRecord19794_2DataBlock : BiometricSdkBase
- (instancetype)initWithHeader:(BiometricSdkIsoRecord19794_2Header *)header data:(NSArray<BiometricSdkIsoRecord19794_2MinutiaData *> *)data extendedData:(BiometricSdkKotlinByteArray *)extendedData __attribute__((swift_name("init(header:data:extendedData:)"))) __attribute__((objc_designated_initializer));
- (BiometricSdkIsoRecord19794_2DataBlock *)doCopyHeader:(BiometricSdkIsoRecord19794_2Header *)header data:(NSArray<BiometricSdkIsoRecord19794_2MinutiaData *> *)data extendedData:(BiometricSdkKotlinByteArray *)extendedData __attribute__((swift_name("doCopy(header:data:extendedData:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSArray<BiometricSdkIsoRecord19794_2MinutiaData *> *data __attribute__((swift_name("data")));
@property (readonly) BiometricSdkKotlinByteArray *extendedData __attribute__((swift_name("extendedData")));
@property (readonly) BiometricSdkIsoRecord19794_2Header *header __attribute__((swift_name("header")));
@property (readonly) int32_t size __attribute__((swift_name("size")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IsoRecord19794_2Header")))
@interface BiometricSdkIsoRecord19794_2Header : BiometricSdkBase
- (instancetype)initWithDateAndTime:(BiometricSdkKotlinx_datetimeInstant *)dateAndTime deviceTechnologyId:(int32_t)deviceTechnologyId deviceVendorId:(int32_t)deviceVendorId deviceTypeId:(int32_t)deviceTypeId qualityRecords:(NSArray<BiometricSdkQualityRecord *> *)qualityRecords certificationRecords:(NSArray<BiometricSdkCertificationRecord *> *)certificationRecords fingerPosition:(int32_t)fingerPosition representationNumber:(int32_t)representationNumber spatialSamplingRateHoriz:(int32_t)spatialSamplingRateHoriz spatialSamplingRateVert:(int32_t)spatialSamplingRateVert impressionType:(int32_t)impressionType width:(int32_t)width height:(int32_t)height minutiaeLength:(int32_t)minutiaeLength ridgeEndingType:(int32_t)ridgeEndingType minutiaeNumber:(int32_t)minutiaeNumber __attribute__((swift_name("init(dateAndTime:deviceTechnologyId:deviceVendorId:deviceTypeId:qualityRecords:certificationRecords:fingerPosition:representationNumber:spatialSamplingRateHoriz:spatialSamplingRateVert:impressionType:width:height:minutiaeLength:ridgeEndingType:minutiaeNumber:)"))) __attribute__((objc_designated_initializer));
- (BiometricSdkIsoRecord19794_2Header *)doCopyDateAndTime:(BiometricSdkKotlinx_datetimeInstant *)dateAndTime deviceTechnologyId:(int32_t)deviceTechnologyId deviceVendorId:(int32_t)deviceVendorId deviceTypeId:(int32_t)deviceTypeId qualityRecords:(NSArray<BiometricSdkQualityRecord *> *)qualityRecords certificationRecords:(NSArray<BiometricSdkCertificationRecord *> *)certificationRecords fingerPosition:(int32_t)fingerPosition representationNumber:(int32_t)representationNumber spatialSamplingRateHoriz:(int32_t)spatialSamplingRateHoriz spatialSamplingRateVert:(int32_t)spatialSamplingRateVert impressionType:(int32_t)impressionType width:(int32_t)width height:(int32_t)height minutiaeLength:(int32_t)minutiaeLength ridgeEndingType:(int32_t)ridgeEndingType minutiaeNumber:(int32_t)minutiaeNumber __attribute__((swift_name("doCopy(dateAndTime:deviceTechnologyId:deviceVendorId:deviceTypeId:qualityRecords:certificationRecords:fingerPosition:representationNumber:spatialSamplingRateHoriz:spatialSamplingRateVert:impressionType:width:height:minutiaeLength:ridgeEndingType:minutiaeNumber:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) NSArray<BiometricSdkCertificationRecord *> *certificationRecords __attribute__((swift_name("certificationRecords")));
@property (readonly) BiometricSdkKotlinx_datetimeInstant *dateAndTime __attribute__((swift_name("dateAndTime")));
@property (readonly) int32_t deviceTechnologyId __attribute__((swift_name("deviceTechnologyId")));
@property (readonly) int32_t deviceTypeId __attribute__((swift_name("deviceTypeId")));
@property (readonly) int32_t deviceVendorId __attribute__((swift_name("deviceVendorId")));
@property (readonly) int32_t fingerPosition __attribute__((swift_name("fingerPosition")));
@property (readonly) int32_t height __attribute__((swift_name("height")));
@property (readonly) int32_t impressionType __attribute__((swift_name("impressionType")));
@property (readonly) int32_t minutiaeLength __attribute__((swift_name("minutiaeLength")));
@property (readonly) int32_t minutiaeNumber __attribute__((swift_name("minutiaeNumber")));
@property (readonly) NSArray<BiometricSdkQualityRecord *> *qualityRecords __attribute__((swift_name("qualityRecords")));
@property (readonly) int32_t representationNumber __attribute__((swift_name("representationNumber")));
@property (readonly) int32_t ridgeEndingType __attribute__((swift_name("ridgeEndingType")));

/**
 * Bytes this header takes in a record, without certification blocks: 31 bytes of fixed fields
 * (representation length 4, capture date and time 9, device technology 1, vendor 2, type 2,
 * finger position 1, representation number 1, horizontal and vertical resolution 4,
 * impression type 1, width 2, height 2, minutia length and ridge ending type 1, number of
 * minutiae 1), 1 byte for the number of quality records and 5 bytes per quality record.
 */
@property (readonly) int32_t size __attribute__((swift_name("size")));
@property (readonly) int32_t spatialSamplingRateHoriz __attribute__((swift_name("spatialSamplingRateHoriz")));
@property (readonly) int32_t spatialSamplingRateVert __attribute__((swift_name("spatialSamplingRateVert")));
@property (readonly) int32_t width __attribute__((swift_name("width")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IsoRecord19794_2MinutiaData")))
@interface BiometricSdkIsoRecord19794_2MinutiaData : BiometricSdkBase
- (instancetype)initWithType:(int32_t)type minutiaX:(int32_t)minutiaX minutiaY:(int32_t)minutiaY angle:(int32_t)angle quality:(int32_t)quality __attribute__((swift_name("init(type:minutiaX:minutiaY:angle:quality:)"))) __attribute__((objc_designated_initializer));
- (BiometricSdkIsoRecord19794_2MinutiaData *)doCopyType:(int32_t)type minutiaX:(int32_t)minutiaX minutiaY:(int32_t)minutiaY angle:(int32_t)angle quality:(int32_t)quality __attribute__((swift_name("doCopy(type:minutiaX:minutiaY:angle:quality:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int32_t angle __attribute__((swift_name("angle")));
@property (readonly) int32_t minutiaX __attribute__((swift_name("minutiaX")));
@property (readonly) int32_t minutiaY __attribute__((swift_name("minutiaY")));
@property (readonly) int32_t quality __attribute__((swift_name("quality")));
@property (readonly) int32_t type __attribute__((swift_name("type")));
@end


/**
 * @author Slava Gornostal
 *
 * Implement this interface for custom biometric record format and add during SDK configuration
 *
 * @see BiometricRecord
 * @see net.iriscan.sdk.BiometricSdkConfig
 */
__attribute__((swift_name("BiometricRecordSerializer")))
@protocol BiometricSdkBiometricRecordSerializer
@required
- (BOOL)canReadData:(BiometricSdkKotlinByteArray *)data __attribute__((swift_name("canRead(data:)")));
- (id<BiometricSdkBiometricRecord>)readData:(BiometricSdkKotlinByteArray *)data __attribute__((swift_name("read(data:)")));
- (BiometricSdkKotlinByteArray *)writeRecord:(id<BiometricSdkBiometricRecord>)record __attribute__((swift_name("write(record:)")));
@property (readonly) NSString *formatIdentifier __attribute__((swift_name("formatIdentifier")));
@end


/**
 * @author Anton Kurinnoy
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IsoRecord19794_2Serializer")))
@interface BiometricSdkIsoRecord19794_2Serializer : BiometricSdkBase <BiometricSdkBiometricRecordSerializer>

/**
 * @author Anton Kurinnoy
 */
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));

/**
 * @author Anton Kurinnoy
 */
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (BOOL)canReadData:(BiometricSdkKotlinByteArray *)data __attribute__((swift_name("canRead(data:)")));
- (BiometricSdkIsoRecord19794_2 *)readData:(BiometricSdkKotlinByteArray *)data __attribute__((swift_name("read(data:)")));
- (BiometricSdkKotlinByteArray *)writeRecord:(BiometricSdkIsoRecord19794_2 *)record __attribute__((swift_name("write(record:)")));

/** "FMR", the signature this serializer reads and the format identifier of the records it returns. */
@property (readonly) NSString *formatIdentifier __attribute__((swift_name("formatIdentifier")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("QualityRecord")))
@interface BiometricSdkQualityRecord : BiometricSdkBase
- (instancetype)initWithQualityScore:(int32_t)qualityScore qualityAlgorithmVendorId:(int32_t)qualityAlgorithmVendorId qualityAlgorithmId:(int32_t)qualityAlgorithmId __attribute__((swift_name("init(qualityScore:qualityAlgorithmVendorId:qualityAlgorithmId:)"))) __attribute__((objc_designated_initializer));
- (BiometricSdkQualityRecord *)doCopyQualityScore:(int32_t)qualityScore qualityAlgorithmVendorId:(int32_t)qualityAlgorithmVendorId qualityAlgorithmId:(int32_t)qualityAlgorithmId __attribute__((swift_name("doCopy(qualityScore:qualityAlgorithmVendorId:qualityAlgorithmId:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int32_t qualityAlgorithmId __attribute__((swift_name("qualityAlgorithmId")));
@property (readonly) int32_t qualityAlgorithmVendorId __attribute__((swift_name("qualityAlgorithmVendorId")));
@property (readonly) int32_t qualityScore __attribute__((swift_name("qualityScore")));
@end


/**
 * @author Slava Gornostal
 */
__attribute__((swift_name("InputOutputImageConvertOperations")))
@protocol BiometricSdkInputOutputImageConvertOperations
@required
- (NSData *)byteArrayToNsDataData:(BiometricSdkKotlinByteArray *)data __attribute__((swift_name("byteArrayToNsData(data:)")));
- (BiometricSdkImage *)convertImage:(void *)image __attribute__((swift_name("convert(image:)")));
- (void *)convertToCGImageImage:(BiometricSdkImage *)image __attribute__((swift_name("convertToCGImage(image:)")));
- (BiometricSdkKotlinByteArray *)nsDataToByteArrayData:(NSData *)data __attribute__((swift_name("nsDataToByteArray(data:)")));
@end


/**
 * @author Slava Gornostal
 */
__attribute__((swift_name("InputOutputImageOperations")))
@protocol BiometricSdkInputOutputImageOperations
@required
- (BiometricSdkImage *)readImageData:(BiometricSdkKotlinByteArray *)data __attribute__((swift_name("readImage(data:)")));
- (BiometricSdkNativeImage *)readNativeImageData:(NSData *)data __attribute__((swift_name("readNativeImage(data:)")));
- (BiometricSdkKotlinByteArray *)writeImageImage:(BiometricSdkImage *)image format:(BiometricSdkImageFormat *)format __attribute__((swift_name("writeImage(image:format:)")));
- (NSData *)writeNativeImageImage:(BiometricSdkNativeImage *)image format:(BiometricSdkImageFormat *)format __attribute__((swift_name("writeNativeImage(image:format:)")));
@end


/**
 * @author Slava Gornostal
 *
 * Biometric records in the 2011 layouts of ISO/IEC 19794-6, iris images
 * ([net.iriscan.sdk.iris.record.iso.IsoRecord19794_6]), and ISO/IEC 19794-2, finger minutiae
 * ([net.iriscan.sdk.finger.record.iso.IsoRecord19794_2]).
 */
__attribute__((swift_name("InputOutputRecordOperations")))
@protocol BiometricSdkInputOutputRecordOperations
@required

/**
 * Reads a record of either format, recognized by its signature ("IIR" or "FMR").
 *
 * @throws net.iriscan.sdk.io.exception.UnknownFormatException if [data] is not such a record
 * @throws net.iriscan.sdk.io.exception.IOException if the data ends inside the record
 */
- (id<BiometricSdkBiometricRecord>)readRecordData:(BiometricSdkKotlinByteArray *)data __attribute__((swift_name("readRecord(data:)")));

/**
 * Writes an `IsoRecord19794_6` or an `IsoRecord19794_2` that carries its format's identifier
 * ("IIR" or "FMR"), as the records returned by [readRecord] do.
 *
 * @throws net.iriscan.sdk.io.exception.UnknownFormatException for any other record
 */
- (BiometricSdkKotlinByteArray *)writeRecordRecord:(id<BiometricSdkBiometricRecord>)record __attribute__((swift_name("writeRecord(record:)")));
@end


/**
 * @author Slava Gornostal
 *
 * Input/Output operations
 * All functions are thread-safe
 *
 * @see InputOutputRecordOperations
 * @see InputOutputImageOperations
 * @see InputOutputImageConvertOperations
 */
__attribute__((swift_name("InputOutputOperations")))
@protocol BiometricSdkInputOutputOperations <BiometricSdkInputOutputRecordOperations, BiometricSdkInputOutputImageOperations, BiometricSdkInputOutputImageConvertOperations>
@required
@end


/**
 * @author Slava Gornostal
 */
__attribute__((swift_name("ResourceIO")))
@protocol BiometricSdkResourceIO
@required
- (BOOL)cacheDeleteName:(NSString *)name __attribute__((swift_name("cacheDelete(name:)")));
- (BOOL)cacheExistsName:(NSString *)name __attribute__((swift_name("cacheExists(name:)")));

/**
 * @note This method converts instances of IOException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (BiometricSdkKotlinByteArray * _Nullable)cacheLoadName:(NSString *)name error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("cacheLoad(name:)")));

/**
 * @note This method converts instances of IOException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (BOOL)cacheSaveName:(NSString *)name data:(BiometricSdkKotlinByteArray *)data error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("cacheSave(name:data:)")));
- (NSString *)calculateHashData:(BiometricSdkKotlinByteArray *)data method:(BiometricSdkHashMethod *)method __attribute__((swift_name("calculateHash(data:method:)")));

/**
 * location:path
 *
 * available locations:
 * assets - android only
 * bundle - ios only
 * classpath - android/jvm
 * file - android/jvm/ios
 * https - any
 *
 * @throws IOException
 *
 *
 * @note This method converts instances of IOException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (BiometricSdkKotlinByteArray * _Nullable)readPath:(NSString *)path error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("read(path:)")));

/**
 * @note This method converts instances of IOException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (BiometricSdkKotlinByteArray * _Nullable)readOrCacheLoadDataName:(NSString *)name path:(NSString *)path error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("readOrCacheLoadData(name:path:)")));

/**
 * @note This method converts instances of IOException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (BiometricSdkKotlinByteArray * _Nullable)readOrCacheLoadDataName:(NSString *)name path:(NSString *)path modelCheckSum:(NSString *)modelCheckSum modelChecksumMethod:(BiometricSdkHashMethod *)modelChecksumMethod overrideOnWrongChecksum:(BOOL)overrideOnWrongChecksum error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("readOrCacheLoadData(name:path:modelCheckSum:modelChecksumMethod:overrideOnWrongChecksum:)")));

/**
 * @note This method converts instances of IOException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (NSString * _Nullable)readOrCacheLoadPathName:(NSString *)name path:(NSString *)path error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("readOrCacheLoadPath(name:path:)")));

/**
 * @note This method converts instances of IOException to errors.
 * Other uncaught Kotlin exceptions are fatal.
*/
- (NSString * _Nullable)readOrCacheLoadPathName:(NSString *)name path:(NSString *)path modelCheckSum:(NSString *)modelCheckSum modelChecksumMethod:(BiometricSdkHashMethod *)modelChecksumMethod overrideOnWrongChecksum:(BOOL)overrideOnWrongChecksum error:(NSError * _Nullable * _Nullable)error __attribute__((swift_name("readOrCacheLoadPath(name:path:modelCheckSum:modelChecksumMethod:overrideOnWrongChecksum:)")));
@end


/**
 * @author Slava Gornostal
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ResourceIOFactory")))
@interface BiometricSdkResourceIOFactory : BiometricSdkBase
+ (instancetype)alloc __attribute__((unavailable));

/**
 * @author Slava Gornostal
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)resourceIOFactory __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BiometricSdkResourceIOFactory *shared __attribute__((swift_name("shared")));
- (id<BiometricSdkResourceIO>)getInstance __attribute__((swift_name("getInstance()")));
- (void)initializeContext:(BiometricSdkPlatformContext * _Nullable)context __attribute__((swift_name("initialize(context:)")));
@end


/**
 * @author Slava Gornostal
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IOException")))
@interface BiometricSdkIOException : BiometricSdkSdkException
- (instancetype)initWithMessage:(NSString *)message throwable:(BiometricSdkKotlinThrowable * _Nullable)throwable __attribute__((swift_name("init(message:throwable:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(BiometricSdkKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@end


/**
 * @author Slava Gornostal
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("UnknownFormatException")))
@interface BiometricSdkUnknownFormatException : BiometricSdkKotlinException
- (instancetype)initWithMessage:(NSString *)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
- (instancetype)initWithCause:(BiometricSdkKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(BiometricSdkKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@end


/**
 * @author Slava Gornostal
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ImageFormat")))
@interface BiometricSdkImageFormat : BiometricSdkKotlinEnum<BiometricSdkImageFormat *>
+ (instancetype)alloc __attribute__((unavailable));

/**
 * @author Slava Gornostal
 */
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) BiometricSdkImageFormat *bmp __attribute__((swift_name("bmp")));
@property (class, readonly) BiometricSdkImageFormat *png __attribute__((swift_name("png")));
@property (class, readonly) BiometricSdkImageFormat *jpeg __attribute__((swift_name("jpeg")));
+ (BiometricSdkKotlinArray<BiometricSdkImageFormat *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<BiometricSdkImageFormat *> *entries __attribute__((swift_name("entries")));
@end


/**
 * @author Slava Gornostal
 *
 * Implement this interface for custom image format serializer
 *
 * @see Image
 * @see net.iriscan.sdk.BiometricSdkConfig
 */
__attribute__((swift_name("ImageSerializer")))
@protocol BiometricSdkImageSerializer
@required
- (BOOL)canReadData:(BiometricSdkKotlinByteArray *)data __attribute__((swift_name("canRead(data:)")));
- (BiometricSdkImage *)readData:(BiometricSdkKotlinByteArray *)data __attribute__((swift_name("read(data:)")));
- (BiometricSdkKotlinByteArray *)writeImage:(BiometricSdkImage *)image __attribute__((swift_name("write(image:)")));
@property (readonly) BiometricSdkImageFormat *format __attribute__((swift_name("format")));
@end


/**
 * An eyelid edge as the parabola y = [a] + [b] x + [c] x² in image pixels. It is only meaningful
 * across the iris, between `limbus.x - limbus.radius` and `limbus.x + limbus.radius`.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EyelidCurve")))
@interface BiometricSdkEyelidCurve : BiometricSdkBase
- (instancetype)initWithA:(double)a b:(double)b c:(double)c __attribute__((swift_name("init(a:b:c:)"))) __attribute__((objc_designated_initializer));
- (BiometricSdkEyelidCurve *)doCopyA:(double)a b:(double)b c:(double)c __attribute__((swift_name("doCopy(a:b:c:)")));

/**
 * An eyelid edge as the parabola y = [a] + [b] x + [c] x² in image pixels. It is only meaningful
 * across the iris, between `limbus.x - limbus.radius` and `limbus.x + limbus.radius`.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * An eyelid edge as the parabola y = [a] + [b] x + [c] x² in image pixels. It is only meaningful
 * across the iris, between `limbus.x - limbus.radius` and `limbus.x + limbus.radius`.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * An eyelid edge as the parabola y = [a] + [b] x + [c] x² in image pixels. It is only meaningful
 * across the iris, between `limbus.x - limbus.radius` and `limbus.x + limbus.radius`.
 */
- (NSString *)description __attribute__((swift_name("description()")));

/** The y of the eyelid edge at column [x]. */
- (double)yX:(double)x __attribute__((swift_name("y(x:)")));
@property (readonly) double a __attribute__((swift_name("a")));
@property (readonly) double b __attribute__((swift_name("b")));
@property (readonly) double c __attribute__((swift_name("c")));
@end


/**
 * Where the SDK found the iris in an eye image: the boundaries [IrisExtractor.extract] unwraps
 * the iris between, and the eyelids it masks out. Returned by [IrisExtractor.segment].
 *
 * It is meant for showing the segmentation (an overlay on the photo in an enrollment screen or a
 * test report) and for finding out why an image does not encode: a pupil found on a spectacle
 * frame or a limbus found on an eyelash line is obvious in a picture and nearly impossible to see
 * from a score.
 *
 * Coordinates are pixels of the input image, x to the right and y down, with (0, 0) at the centre
 * of the top-left pixel.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IrisBoundaries")))
@interface BiometricSdkIrisBoundaries : BiometricSdkBase
- (instancetype)initWithPupil:(BiometricSdkIrisBoundaryCircle *)pupil limbus:(BiometricSdkIrisBoundaryCircle *)limbus upperEyelid:(BiometricSdkEyelidCurve * _Nullable)upperEyelid lowerEyelid:(BiometricSdkEyelidCurve * _Nullable)lowerEyelid __attribute__((swift_name("init(pupil:limbus:upperEyelid:lowerEyelid:)"))) __attribute__((objc_designated_initializer));
- (BiometricSdkIrisBoundaries *)doCopyPupil:(BiometricSdkIrisBoundaryCircle *)pupil limbus:(BiometricSdkIrisBoundaryCircle *)limbus upperEyelid:(BiometricSdkEyelidCurve * _Nullable)upperEyelid lowerEyelid:(BiometricSdkEyelidCurve * _Nullable)lowerEyelid __attribute__((swift_name("doCopy(pupil:limbus:upperEyelid:lowerEyelid:)")));

/**
 * Where the SDK found the iris in an eye image: the boundaries [IrisExtractor.extract] unwraps
 * the iris between, and the eyelids it masks out. Returned by [IrisExtractor.segment].
 *
 * It is meant for showing the segmentation (an overlay on the photo in an enrollment screen or a
 * test report) and for finding out why an image does not encode: a pupil found on a spectacle
 * frame or a limbus found on an eyelash line is obvious in a picture and nearly impossible to see
 * from a score.
 *
 * Coordinates are pixels of the input image, x to the right and y down, with (0, 0) at the centre
 * of the top-left pixel.
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Where the SDK found the iris in an eye image: the boundaries [IrisExtractor.extract] unwraps
 * the iris between, and the eyelids it masks out. Returned by [IrisExtractor.segment].
 *
 * It is meant for showing the segmentation (an overlay on the photo in an enrollment screen or a
 * test report) and for finding out why an image does not encode: a pupil found on a spectacle
 * frame or a limbus found on an eyelash line is obvious in a picture and nearly impossible to see
 * from a score.
 *
 * Coordinates are pixels of the input image, x to the right and y down, with (0, 0) at the centre
 * of the top-left pixel.
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Where the SDK found the iris in an eye image: the boundaries [IrisExtractor.extract] unwraps
 * the iris between, and the eyelids it masks out. Returned by [IrisExtractor.segment].
 *
 * It is meant for showing the segmentation (an overlay on the photo in an enrollment screen or a
 * test report) and for finding out why an image does not encode: a pupil found on a spectacle
 * frame or a limbus found on an eyelash line is obvious in a picture and nearly impossible to see
 * from a score.
 *
 * Coordinates are pixels of the input image, x to the right and y down, with (0, 0) at the centre
 * of the top-left pixel.
 */
- (NSString *)description __attribute__((swift_name("description()")));

/** The limbus, the boundary between the iris and the sclera. */
@property (readonly) BiometricSdkIrisBoundaryCircle *limbus __attribute__((swift_name("limbus")));

/** The edge of the lower eyelid where it covers the iris; null when it does not cover it. */
@property (readonly) BiometricSdkEyelidCurve * _Nullable lowerEyelid __attribute__((swift_name("lowerEyelid")));

/** The pupil boundary. */
@property (readonly) BiometricSdkIrisBoundaryCircle *pupil __attribute__((swift_name("pupil")));

/** The edge of the upper eyelid where it covers the iris; null when it does not cover it. */
@property (readonly) BiometricSdkEyelidCurve * _Nullable upperEyelid __attribute__((swift_name("upperEyelid")));
@end


/** A circle in image pixels (see [IrisBoundaries] for the coordinates). */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IrisBoundaryCircle")))
@interface BiometricSdkIrisBoundaryCircle : BiometricSdkBase
- (instancetype)initWithX:(double)x y:(double)y radius:(double)radius __attribute__((swift_name("init(x:y:radius:)"))) __attribute__((objc_designated_initializer));
- (BiometricSdkIrisBoundaryCircle *)doCopyX:(double)x y:(double)y radius:(double)radius __attribute__((swift_name("doCopy(x:y:radius:)")));

/** A circle in image pixels (see [IrisBoundaries] for the coordinates). */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/** A circle in image pixels (see [IrisBoundaries] for the coordinates). */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/** A circle in image pixels (see [IrisBoundaries] for the coordinates). */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) double radius __attribute__((swift_name("radius")));
@property (readonly) double x __attribute__((swift_name("x")));
@property (readonly) double y __attribute__((swift_name("y")));
@end


/**
 * Iris encoding settings.
 *
 * Each row of the unwrapped texture is filtered with a 1D log-Gabor filter and
 * the phase of the response is quantized to two bits (sign of the real and of
 * the imaginary part). Bits from occluded areas and fragile bits (responses
 * close to zero) are excluded through a mask stored in the template.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IrisEncodeProperties")))
@interface BiometricSdkIrisEncodeProperties : BiometricSdkBase
- (instancetype)initWithTemplateRows:(int32_t)templateRows templateCols:(int32_t)templateCols wavelength:(double)wavelength sigmaOnF:(double)sigmaOnF fragileBitFraction:(double)fragileBitFraction templateWidth:(int32_t)templateWidth templateHeight:(int32_t)templateHeight __attribute__((swift_name("init(templateRows:templateCols:wavelength:sigmaOnF:fragileBitFraction:templateWidth:templateHeight:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BiometricSdkIrisEncodePropertiesCompanion *companion __attribute__((swift_name("companion")));

/** Share of the weakest responses masked as fragile bits, per bit plane. */
@property (readonly) double fragileBitFraction __attribute__((swift_name("fragileBitFraction")));

/** Log-Gabor bandwidth parameter sigma/f0. */
@property (readonly) double sigmaOnF __attribute__((swift_name("sigmaOnF")));

/**
 * Template columns: angular positions, one every normalizedWidth / templateCols texture columns.
 * Must be a multiple of 32, so that a row of code bits fills whole 64-bit words, and divide
 * [IrisExtractProperties.normalizedWidth] (32, 64, 128 or 256 with the default width), which
 * [net.iriscan.sdk.IrisConfig] checks.
 */
@property (readonly) int32_t templateCols __attribute__((swift_name("templateCols")));
@property (readonly) int32_t templateHeight __attribute__((swift_name("templateHeight"))) __attribute__((deprecated("Not used by the v2 encoder")));

/** Template rows: radial bands, averaged from the unwrapped texture. */
@property (readonly) int32_t templateRows __attribute__((swift_name("templateRows")));
@property (readonly) int32_t templateWidth __attribute__((swift_name("templateWidth"))) __attribute__((deprecated("Not used by the v2 encoder")));

/** Log-Gabor center wavelength in pixels of the unwrapped texture. */
@property (readonly) double wavelength __attribute__((swift_name("wavelength")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IrisEncodeProperties.Companion")))
@interface BiometricSdkIrisEncodePropertiesCompanion : BiometricSdkBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BiometricSdkIrisEncodePropertiesCompanion *shared __attribute__((swift_name("shared")));
@end


/**
 * @author Slava Gornostal
 *
 * Interface for generating template from image with biometric
 */
__attribute__((swift_name("IrisEncoder")))
@protocol BiometricSdkIrisEncoder
@required

/**
 * Encodes provided extracted image to iris template
 * */
- (NSData *)encodeSample:(BiometricSdkImage *)sample __attribute__((swift_name("encode(sample:)")));

/**
 * Encodes provided extracted record to biometric template record
 * */
- (id<BiometricSdkBiometricRecord>)encodeSample_:(id<BiometricSdkBiometricRecord>)sample __attribute__((swift_name("encode(sample_:)")));

/**
 * Extracts and encodes provided image to iris template
 * */
- (NSData * _Nullable)extractAndEncodeSample:(BiometricSdkImage *)sample __attribute__((swift_name("extractAndEncode(sample:)")));

/**
 * Extracts and encodes provided image to iris template
 * */
- (NSData *)extractAndEncodeSample_:(id<BiometricSdkBiometricRecord>)sample __attribute__((swift_name("extractAndEncode(sample_:)")));
@end


/**
 * @author Slava Gornostal
 *
 * Iris segmentation and normalization settings.
 *
 * Segmentation uses Daugman's integro-differential operator: the pupil and the
 * iris (limbus) boundaries are searched as circles with independent centers.
 * The iris region is then unwrapped with the rubber-sheet model to a
 * [normalizedWidth] x [normalizedHeight] texture. Occluded samples (eyelids,
 * eyelashes, reflections, image borders) are marked with -1 in the texture.
 *
 * Radii are in pixels of the input image; null means "derive from image size".
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IrisExtractProperties")))
@interface BiometricSdkIrisExtractProperties : BiometricSdkBase
- (instancetype)initWithWorkingSize:(int32_t)workingSize minPupilRadius:(BiometricSdkInt * _Nullable)minPupilRadius maxPupilRadius:(BiometricSdkInt * _Nullable)maxPupilRadius minIrisRadius:(BiometricSdkInt * _Nullable)minIrisRadius maxIrisRadius:(BiometricSdkInt * _Nullable)maxIrisRadius minPupilIrisRatio:(double)minPupilIrisRatio maxPupilIrisRatio:(double)maxPupilIrisRatio irisAnglesToSearch:(BiometricSdkKotlinArray<id<BiometricSdkKotlinClosedRange>> *)irisAnglesToSearch normalizedWidth:(int32_t)normalizedWidth normalizedHeight:(int32_t)normalizedHeight detectEyelids:(BOOL)detectEyelids outlierSigma:(double)outlierSigma __attribute__((swift_name("init(workingSize:minPupilRadius:maxPupilRadius:minIrisRadius:maxIrisRadius:minPupilIrisRatio:maxPupilIrisRatio:irisAnglesToSearch:normalizedWidth:normalizedHeight:detectEyelids:outlierSigma:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BiometricSdkIrisExtractPropertiesCompanion *companion __attribute__((swift_name("companion")));

/** Detect upper and lower eyelids and mask the iris area they cover. */
@property (readonly) BOOL detectEyelids __attribute__((swift_name("detectEyelids")));

/** Angular sectors (degrees, 0 = right, 90 = down) used to find the limbus; avoids eyelids. */
@property (readonly) BiometricSdkKotlinArray<id<BiometricSdkKotlinClosedRange>> *irisAnglesToSearch __attribute__((swift_name("irisAnglesToSearch")));
@property (readonly) BiometricSdkInt * _Nullable maxIrisRadius __attribute__((swift_name("maxIrisRadius")));
@property (readonly) double maxPupilIrisRatio __attribute__((swift_name("maxPupilIrisRatio")));
@property (readonly) BiometricSdkInt * _Nullable maxPupilRadius __attribute__((swift_name("maxPupilRadius")));
@property (readonly) BiometricSdkInt * _Nullable minIrisRadius __attribute__((swift_name("minIrisRadius")));

/** Allowed pupil/iris radius ratio. */
@property (readonly) double minPupilIrisRatio __attribute__((swift_name("minPupilIrisRatio")));
@property (readonly) BiometricSdkInt * _Nullable minPupilRadius __attribute__((swift_name("minPupilRadius")));
@property (readonly) int32_t normalizedHeight __attribute__((swift_name("normalizedHeight")));

/**
 * Unwrapped texture size. Width must be a power of two, because the encoder filters each row
 * with a radix-2 FFT, and a multiple of [IrisEncodeProperties.templateCols], which
 * [net.iriscan.sdk.IrisConfig] checks.
 */
@property (readonly) int32_t normalizedWidth __attribute__((swift_name("normalizedWidth")));

/** Samples further than this many robust standard deviations from the iris median are masked. */
@property (readonly) double outlierSigma __attribute__((swift_name("outlierSigma")));

/** Segmentation runs on a copy downscaled so that its shorter side is about this size. */
@property (readonly) int32_t workingSize __attribute__((swift_name("workingSize")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IrisExtractProperties.Companion")))
@interface BiometricSdkIrisExtractPropertiesCompanion : BiometricSdkBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BiometricSdkIrisExtractPropertiesCompanion *shared __attribute__((swift_name("shared")));
@end


/**
 * @author Slava Gornostal
 *
 * Interface for extracting iris texture from image or record
 */
__attribute__((swift_name("IrisExtractor")))
@protocol BiometricSdkIrisExtractor
@required

/**
 * Extracts biometric data from raw image
 * */
- (BiometricSdkImage * _Nullable)extractSample:(BiometricSdkImage *)sample __attribute__((swift_name("extract(sample:)")));

/**
 * Extracts biometric data from biometric image record
 * */
- (id<BiometricSdkBiometricRecord>)extractSample_:(id<BiometricSdkBiometricRecord>)sample __attribute__((swift_name("extract(sample_:)")));

/**
 * Finds the pupil, the limbus and the eyelids in an eye image without unwrapping the iris,
 * for showing the segmentation or debugging an image (see [IrisBoundaries]). Returns null when
 * no iris is found.
 *
 * [extract] runs the same segmentation, so for an image where this returns null, [extract]
 * returns null too. The reverse does not hold: [extract] also rejects an iris that is found
 * but too little of which is visible (eyelids, lashes, reflections), so an image can have
 * boundaries here and still give no texture or template.
 */
- (BiometricSdkIrisBoundaries * _Nullable)segmentSample:(BiometricSdkImage *)sample __attribute__((swift_name("segment(sample:)")));
@end


/**
 * Result of a 1:N search.
 * @property index position of the template in the searched list
 * @property score similarity, 0.0-1.0
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IrisMatch")))
@interface BiometricSdkIrisMatch : BiometricSdkBase
- (instancetype)initWithIndex:(int32_t)index score:(double)score __attribute__((swift_name("init(index:score:)"))) __attribute__((objc_designated_initializer));
- (BiometricSdkIrisMatch *)doCopyIndex:(int32_t)index score:(double)score __attribute__((swift_name("doCopy(index:score:)")));

/**
 * Result of a 1:N search.
 * @property index position of the template in the searched list
 * @property score similarity, 0.0-1.0
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * Result of a 1:N search.
 * @property index position of the template in the searched list
 * @property score similarity, 0.0-1.0
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * Result of a 1:N search.
 * @property index position of the template in the searched list
 * @property score similarity, 0.0-1.0
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int32_t index __attribute__((swift_name("index")));
@property (readonly) double score __attribute__((swift_name("score")));
@end


/**
 * Iris matching settings.
 *
 * Templates are compared with the masked fractional Hamming distance (HD),
 * minimized over circular shifts that compensate eye rotation, and normalized
 * for the number of bits compared (Daugman):
 * HDnorm = 0.5 - (0.5 - HDraw) * sqrt(n / [normalizationBits]).
 * The similarity score reported by the matcher is 1 - HDnorm.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IrisMatchProperties")))
@interface BiometricSdkIrisMatchProperties : BiometricSdkBase
- (instancetype)initWithThreshold:(double)threshold maxShift:(int32_t)maxShift minComparedBitsFraction:(double)minComparedBitsFraction normalizationBits:(BiometricSdkInt * _Nullable)normalizationBits legacyThreshold:(double)legacyThreshold __attribute__((swift_name("init(threshold:maxShift:minComparedBitsFraction:normalizationBits:legacyThreshold:)"))) __attribute__((objc_designated_initializer));

/** Threshold used for templates created by SDK versions before 0.7 (byte-equality score). */
@property (readonly) double legacyThreshold __attribute__((swift_name("legacyThreshold")));

/** Maximum rotation compensation, in template columns (each column = 360 / templateCols degrees). */
@property (readonly) int32_t maxShift __attribute__((swift_name("maxShift")));

/** Minimum share of bits that must be valid in both templates for a comparison to count. */
@property (readonly) double minComparedBitsFraction __attribute__((swift_name("minComparedBitsFraction")));

/** Reference number of compared bits for score normalization; null = 40% of template bits. */
@property (readonly) BiometricSdkInt * _Nullable normalizationBits __attribute__((swift_name("normalizationBits")));

/** Similarity threshold (1 - HD). 0.67 corresponds to HD 0.33. Calibrate on your own data. */
@property (readonly) double threshold __attribute__((swift_name("threshold")));
@end


/**
 * @author Slava Gornostal
 *
 * Compares iris templates made by [IrisEncoder].
 *
 * A damaged IR2 template (one that starts with the bytes "IR2" but whose length does not match
 * its header, or whose header has another version, another number of bits per cell, or 0 rows
 * or 0 columns) makes the functions below throw IllegalArgumentException when they read it:
 * [matches] and [score] read both templates when both are IR2 templates; [identify] and
 * [matchesAny] read the probe when the list is not empty, and every template of the list when
 * the probe is an IR2 template, so one damaged template in the list stops the search. On iOS
 * the exception ends the app, because these functions are not marked @Throws.
 */
__attribute__((swift_name("IrisMatcher")))
@protocol BiometricSdkIrisMatcher
@required

/**
 * Finds the most similar template in [samples] (1:N search).
 * @return the best candidate, or null if [samples] is empty or nothing reaches the threshold
 * */
- (BiometricSdkIrisMatch * _Nullable)identifySample:(NSData *)sample samples:(NSArray<NSData *> *)samples __attribute__((swift_name("identify(sample:samples:)")));

/**
 * Matches one biometric record template with other
 * @return true if they matches
 * */
- (BOOL)matchesSample1:(id<BiometricSdkBiometricRecord>)sample1 sample2_:(id<BiometricSdkBiometricRecord>)sample2 __attribute__((swift_name("matches(sample1:sample2_:)")));

/**
 * Matches one template with other
 * @return true if they matches
 * */
- (BOOL)matchesSample1:(NSData *)sample1 sample2:(NSData *)sample2 __attribute__((swift_name("matches(sample1:sample2:)")));
- (BOOL)matchesAnySample1:(id<BiometricSdkBiometricRecord>)sample1 samples_:(NSArray<id<BiometricSdkBiometricRecord>> *)samples __attribute__((swift_name("matchesAny(sample1:samples_:)")));
- (BOOL)matchesAnySample1:(NSData *)sample1 samples:(NSArray<NSData *> *)samples __attribute__((swift_name("matchesAny(sample1:samples:)")));

/**
 * Similarity of two templates, 0.0-1.0 (1 - normalized Hamming distance).
 * Compare with [IrisMatchProperties.threshold].
 * */
- (double)scoreSample1:(NSData *)sample1 sample2:(NSData *)sample2 __attribute__((swift_name("score(sample1:sample2:)")));
@end


/**
 * @author Slava Gornostal
 *
 * Iris SDK operations
 *
 * @see IrisExtractor
 * @see IrisEncoder
 * @see IrisMatcher
 */
__attribute__((swift_name("IrisOperations")))
@protocol BiometricSdkIrisOperations
@required
- (id<BiometricSdkIrisEncoder>)encoder __attribute__((swift_name("encoder()")));
- (id<BiometricSdkIrisExtractor>)extractor __attribute__((swift_name("extractor()")));
- (id<BiometricSdkIrisMatcher>)matcher __attribute__((swift_name("matcher()")));
- (id<BiometricSdkIrisQualityAssessor>)quality __attribute__((swift_name("quality()")));
@end


/**
 * @property usableIrisArea share of the iris annulus not covered by eyelids, eyelashes or reflections, 0-100
 * @property irisScleraContrast 100 * (S - I) / (S + I), medians of sclera and outer iris in the lateral sectors
 * @property irisPupilContrast 100 * (I - P) / (I + P), medians of inner iris and pupil
 * @property greyScaleUtilisation entropy of the image histogram, bits (0-8)
 * @property irisRadius limbus radius, pixels
 * @property pupilIrisRatio 100 * pupil radius / iris radius
 * @property irisPupilConcentricity 100 * (1 - distance between centers / iris radius)
 * @property marginAdequacy 100 * worst margin relative to 0.6 iris radius (left, right) and 0.2 iris radius (top, bottom), capped at 100
 * @property sharpness focus score 0-100 from the high-frequency power of the iris region (Daugman's 8x8 kernel)
 * @property score combined quality 0-100: usable area reduced by every other metric that is out of range
 * @property issues metrics that fail the thresholds of [IrisQualityProperties]
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IrisQuality")))
@interface BiometricSdkIrisQuality : BiometricSdkBase
- (instancetype)initWithUsableIrisArea:(double)usableIrisArea irisScleraContrast:(double)irisScleraContrast irisPupilContrast:(double)irisPupilContrast greyScaleUtilisation:(double)greyScaleUtilisation irisRadius:(double)irisRadius pupilIrisRatio:(double)pupilIrisRatio irisPupilConcentricity:(double)irisPupilConcentricity marginAdequacy:(double)marginAdequacy sharpness:(double)sharpness score:(int32_t)score issues:(NSArray<BiometricSdkIrisQualityIssue *> *)issues __attribute__((swift_name("init(usableIrisArea:irisScleraContrast:irisPupilContrast:greyScaleUtilisation:irisRadius:pupilIrisRatio:irisPupilConcentricity:marginAdequacy:sharpness:score:issues:)"))) __attribute__((objc_designated_initializer));
- (BiometricSdkIrisQuality *)doCopyUsableIrisArea:(double)usableIrisArea irisScleraContrast:(double)irisScleraContrast irisPupilContrast:(double)irisPupilContrast greyScaleUtilisation:(double)greyScaleUtilisation irisRadius:(double)irisRadius pupilIrisRatio:(double)pupilIrisRatio irisPupilConcentricity:(double)irisPupilConcentricity marginAdequacy:(double)marginAdequacy sharpness:(double)sharpness score:(int32_t)score issues:(NSArray<BiometricSdkIrisQualityIssue *> *)issues __attribute__((swift_name("doCopy(usableIrisArea:irisScleraContrast:irisPupilContrast:greyScaleUtilisation:irisRadius:pupilIrisRatio:irisPupilConcentricity:marginAdequacy:sharpness:score:issues:)")));

/**
 * @property usableIrisArea share of the iris annulus not covered by eyelids, eyelashes or reflections, 0-100
 * @property irisScleraContrast 100 * (S - I) / (S + I), medians of sclera and outer iris in the lateral sectors
 * @property irisPupilContrast 100 * (I - P) / (I + P), medians of inner iris and pupil
 * @property greyScaleUtilisation entropy of the image histogram, bits (0-8)
 * @property irisRadius limbus radius, pixels
 * @property pupilIrisRatio 100 * pupil radius / iris radius
 * @property irisPupilConcentricity 100 * (1 - distance between centers / iris radius)
 * @property marginAdequacy 100 * worst margin relative to 0.6 iris radius (left, right) and 0.2 iris radius (top, bottom), capped at 100
 * @property sharpness focus score 0-100 from the high-frequency power of the iris region (Daugman's 8x8 kernel)
 * @property score combined quality 0-100: usable area reduced by every other metric that is out of range
 * @property issues metrics that fail the thresholds of [IrisQualityProperties]
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * @property usableIrisArea share of the iris annulus not covered by eyelids, eyelashes or reflections, 0-100
 * @property irisScleraContrast 100 * (S - I) / (S + I), medians of sclera and outer iris in the lateral sectors
 * @property irisPupilContrast 100 * (I - P) / (I + P), medians of inner iris and pupil
 * @property greyScaleUtilisation entropy of the image histogram, bits (0-8)
 * @property irisRadius limbus radius, pixels
 * @property pupilIrisRatio 100 * pupil radius / iris radius
 * @property irisPupilConcentricity 100 * (1 - distance between centers / iris radius)
 * @property marginAdequacy 100 * worst margin relative to 0.6 iris radius (left, right) and 0.2 iris radius (top, bottom), capped at 100
 * @property sharpness focus score 0-100 from the high-frequency power of the iris region (Daugman's 8x8 kernel)
 * @property score combined quality 0-100: usable area reduced by every other metric that is out of range
 * @property issues metrics that fail the thresholds of [IrisQualityProperties]
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * @property usableIrisArea share of the iris annulus not covered by eyelids, eyelashes or reflections, 0-100
 * @property irisScleraContrast 100 * (S - I) / (S + I), medians of sclera and outer iris in the lateral sectors
 * @property irisPupilContrast 100 * (I - P) / (I + P), medians of inner iris and pupil
 * @property greyScaleUtilisation entropy of the image histogram, bits (0-8)
 * @property irisRadius limbus radius, pixels
 * @property pupilIrisRatio 100 * pupil radius / iris radius
 * @property irisPupilConcentricity 100 * (1 - distance between centers / iris radius)
 * @property marginAdequacy 100 * worst margin relative to 0.6 iris radius (left, right) and 0.2 iris radius (top, bottom), capped at 100
 * @property sharpness focus score 0-100 from the high-frequency power of the iris region (Daugman's 8x8 kernel)
 * @property score combined quality 0-100: usable area reduced by every other metric that is out of range
 * @property issues metrics that fail the thresholds of [IrisQualityProperties]
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) double greyScaleUtilisation __attribute__((swift_name("greyScaleUtilisation")));
@property (readonly) double irisPupilConcentricity __attribute__((swift_name("irisPupilConcentricity")));
@property (readonly) double irisPupilContrast __attribute__((swift_name("irisPupilContrast")));
@property (readonly) double irisRadius __attribute__((swift_name("irisRadius")));
@property (readonly) double irisScleraContrast __attribute__((swift_name("irisScleraContrast")));
@property (readonly) BOOL isAcceptable __attribute__((swift_name("isAcceptable")));
@property (readonly) NSArray<BiometricSdkIrisQualityIssue *> *issues __attribute__((swift_name("issues")));
@property (readonly) double marginAdequacy __attribute__((swift_name("marginAdequacy")));
@property (readonly) double pupilIrisRatio __attribute__((swift_name("pupilIrisRatio")));
@property (readonly) int32_t score __attribute__((swift_name("score")));
@property (readonly) double sharpness __attribute__((swift_name("sharpness")));
@property (readonly) double usableIrisArea __attribute__((swift_name("usableIrisArea")));
@end


/**
 * Iris image quality assessment.
 *
 * The metrics follow the components of ISO/IEC 29794-6 (usable iris area,
 * contrasts, grey scale utilisation, pupil/iris geometry, margins, sharpness).
 * Formulas are documented on [IrisQuality]; this is not a certified
 * implementation of the standard, and thresholds should be confirmed on your
 * own sensors.
 */
__attribute__((swift_name("IrisQualityAssessor")))
@protocol BiometricSdkIrisQualityAssessor
@required

/**
 * Assesses an eye image.
 * @return metrics, or null when no iris is found (failure to segment)
 */
- (BiometricSdkIrisQuality * _Nullable)assessSample:(BiometricSdkImage *)sample __attribute__((swift_name("assess(sample:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IrisQualityIssue")))
@interface BiometricSdkIrisQualityIssue : BiometricSdkKotlinEnum<BiometricSdkIrisQualityIssue *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) BiometricSdkIrisQualityIssue *lowUsableIrisArea __attribute__((swift_name("lowUsableIrisArea")));
@property (class, readonly) BiometricSdkIrisQualityIssue *lowIrisScleraContrast __attribute__((swift_name("lowIrisScleraContrast")));
@property (class, readonly) BiometricSdkIrisQualityIssue *lowIrisPupilContrast __attribute__((swift_name("lowIrisPupilContrast")));
@property (class, readonly) BiometricSdkIrisQualityIssue *lowGreyScaleUtilisation __attribute__((swift_name("lowGreyScaleUtilisation")));
@property (class, readonly) BiometricSdkIrisQualityIssue *smallIris __attribute__((swift_name("smallIris")));
@property (class, readonly) BiometricSdkIrisQualityIssue *pupilTooSmallOrLarge __attribute__((swift_name("pupilTooSmallOrLarge")));
@property (class, readonly) BiometricSdkIrisQualityIssue *lowConcentricity __attribute__((swift_name("lowConcentricity")));
@property (class, readonly) BiometricSdkIrisQualityIssue *irisTooCloseToEdge __attribute__((swift_name("irisTooCloseToEdge")));
@property (class, readonly) BiometricSdkIrisQualityIssue *outOfFocus __attribute__((swift_name("outOfFocus")));
+ (BiometricSdkKotlinArray<BiometricSdkIrisQualityIssue *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<BiometricSdkIrisQualityIssue *> *entries __attribute__((swift_name("entries")));
@end


/**
 * Acceptance thresholds. Defaults follow the values commonly used with
 * ISO/IEC 29794-6; adjust them for your capture devices.
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IrisQualityProperties")))
@interface BiometricSdkIrisQualityProperties : BiometricSdkBase
- (instancetype)initWithMinUsableIrisArea:(double)minUsableIrisArea minIrisScleraContrast:(double)minIrisScleraContrast minIrisPupilContrast:(double)minIrisPupilContrast minGreyScaleUtilisation:(double)minGreyScaleUtilisation minIrisRadius:(double)minIrisRadius pupilIrisRatioRange:(id<BiometricSdkKotlinClosedRange>)pupilIrisRatioRange minIrisPupilConcentricity:(double)minIrisPupilConcentricity minMarginAdequacy:(double)minMarginAdequacy minSharpness:(double)minSharpness __attribute__((swift_name("init(minUsableIrisArea:minIrisScleraContrast:minIrisPupilContrast:minGreyScaleUtilisation:minIrisRadius:pupilIrisRatioRange:minIrisPupilConcentricity:minMarginAdequacy:minSharpness:)"))) __attribute__((objc_designated_initializer));
@property (readonly) double minGreyScaleUtilisation __attribute__((swift_name("minGreyScaleUtilisation")));
@property (readonly) double minIrisPupilConcentricity __attribute__((swift_name("minIrisPupilConcentricity")));
@property (readonly) double minIrisPupilContrast __attribute__((swift_name("minIrisPupilContrast")));
@property (readonly) double minIrisRadius __attribute__((swift_name("minIrisRadius")));
@property (readonly) double minIrisScleraContrast __attribute__((swift_name("minIrisScleraContrast")));
@property (readonly) double minMarginAdequacy __attribute__((swift_name("minMarginAdequacy")));
@property (readonly) double minSharpness __attribute__((swift_name("minSharpness")));
@property (readonly) double minUsableIrisArea __attribute__((swift_name("minUsableIrisArea")));
@property (readonly) id<BiometricSdkKotlinClosedRange> pupilIrisRatioRange __attribute__((swift_name("pupilIrisRatioRange")));
@end


/**
 * @author Anton Kurinnoy
 */
__attribute__((swift_name("Identifiable")))
@protocol BiometricSdkIdentifiable
@required
@property (readonly) int32_t value __attribute__((swift_name("value")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("CompressionHistory")))
@interface BiometricSdkCompressionHistory : BiometricSdkKotlinEnum<BiometricSdkCompressionHistory *> <BiometricSdkIdentifiable>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) BiometricSdkCompressionHistory *previousCompressionUndef __attribute__((swift_name("previousCompressionUndef")));
@property (class, readonly) BiometricSdkCompressionHistory *previousCompressionLosslessOrNone __attribute__((swift_name("previousCompressionLosslessOrNone")));
@property (class, readonly) BiometricSdkCompressionHistory *previousCompressionLossy __attribute__((swift_name("previousCompressionLossy")));
+ (BiometricSdkKotlinArray<BiometricSdkCompressionHistory *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<BiometricSdkCompressionHistory *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t value __attribute__((swift_name("value")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("DeviceTechnology")))
@interface BiometricSdkDeviceTechnology : BiometricSdkKotlinEnum<BiometricSdkDeviceTechnology *> <BiometricSdkIdentifiable>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) BiometricSdkDeviceTechnology *unknown __attribute__((swift_name("unknown")));
@property (class, readonly) BiometricSdkDeviceTechnology *cmosCcd __attribute__((swift_name("cmosCcd")));
+ (BiometricSdkKotlinArray<BiometricSdkDeviceTechnology *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<BiometricSdkDeviceTechnology *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t value __attribute__((swift_name("value")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("EyeLabel")))
@interface BiometricSdkEyeLabel : BiometricSdkKotlinEnum<BiometricSdkEyeLabel *> <BiometricSdkIdentifiable>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) BiometricSdkEyeLabel *subjectEyeLabelUndef __attribute__((swift_name("subjectEyeLabelUndef")));
@property (class, readonly) BiometricSdkEyeLabel *subjectEyeLabelRight __attribute__((swift_name("subjectEyeLabelRight")));
@property (class, readonly) BiometricSdkEyeLabel *subjectEyeLabelLeft __attribute__((swift_name("subjectEyeLabelLeft")));
+ (BiometricSdkKotlinArray<BiometricSdkEyeLabel *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<BiometricSdkEyeLabel *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t value __attribute__((swift_name("value")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("HorizontalOrientation")))
@interface BiometricSdkHorizontalOrientation : BiometricSdkKotlinEnum<BiometricSdkHorizontalOrientation *> <BiometricSdkIdentifiable>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) BiometricSdkHorizontalOrientation *orientationUndef __attribute__((swift_name("orientationUndef")));
@property (class, readonly) BiometricSdkHorizontalOrientation *horzOrientationBase __attribute__((swift_name("horzOrientationBase")));
@property (class, readonly) BiometricSdkHorizontalOrientation *horzOrientationFlipped __attribute__((swift_name("horzOrientationFlipped")));
+ (BiometricSdkKotlinArray<BiometricSdkHorizontalOrientation *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<BiometricSdkHorizontalOrientation *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t value __attribute__((swift_name("value")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ImageFormat_")))
@interface BiometricSdkImageFormat_ : BiometricSdkKotlinEnum<BiometricSdkImageFormat_ *> <BiometricSdkIdentifiable>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) BiometricSdkImageFormat_ *imageformatMonoRaw __attribute__((swift_name("imageformatMonoRaw")));
@property (class, readonly) BiometricSdkImageFormat_ *imageformatMonoJpeg2000 __attribute__((swift_name("imageformatMonoJpeg2000")));
@property (class, readonly) BiometricSdkImageFormat_ *imageformatMonoPng __attribute__((swift_name("imageformatMonoPng")));
+ (BiometricSdkKotlinArray<BiometricSdkImageFormat_ *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<BiometricSdkImageFormat_ *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t value __attribute__((swift_name("value")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ImageType")))
@interface BiometricSdkImageType : BiometricSdkKotlinEnum<BiometricSdkImageType *> <BiometricSdkIdentifiable>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) BiometricSdkImageType *imageTypeUncropped __attribute__((swift_name("imageTypeUncropped")));
@property (class, readonly) BiometricSdkImageType *imageTypeVga __attribute__((swift_name("imageTypeVga")));
@property (class, readonly) BiometricSdkImageType *imageTypeCropped __attribute__((swift_name("imageTypeCropped")));
@property (class, readonly) BiometricSdkImageType *imageTypeCroppedAndMasked __attribute__((swift_name("imageTypeCroppedAndMasked")));
+ (BiometricSdkKotlinArray<BiometricSdkImageType *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<BiometricSdkImageType *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t value __attribute__((swift_name("value")));
@end


/**
 * @author Slava Gornostal
 * @author Anton Kurinnoy
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IsoRecord19794_6")))
@interface BiometricSdkIsoRecord19794_6 : BiometricSdkBase <BiometricSdkBiometricRecord>
- (instancetype)initWithFormatIdentifier:(NSString *)formatIdentifier formatVersion:(NSString *)formatVersion type:(BiometricSdkBiometricType *)type certificationFlag:(int8_t)certificationFlag numberOfIrises:(int32_t)numberOfIrises numberOfEyesRepresented:(int32_t)numberOfEyesRepresented data:(NSArray<BiometricSdkIsoRecord19794_6DataBlock *> *)data __attribute__((swift_name("init(formatIdentifier:formatVersion:type:certificationFlag:numberOfIrises:numberOfEyesRepresented:data:)"))) __attribute__((objc_designated_initializer));
- (BiometricSdkIsoRecord19794_6 *)doCopyFormatIdentifier:(NSString *)formatIdentifier formatVersion:(NSString *)formatVersion type:(BiometricSdkBiometricType *)type certificationFlag:(int8_t)certificationFlag numberOfIrises:(int32_t)numberOfIrises numberOfEyesRepresented:(int32_t)numberOfEyesRepresented data:(NSArray<BiometricSdkIsoRecord19794_6DataBlock *> *)data __attribute__((swift_name("doCopy(formatIdentifier:formatVersion:type:certificationFlag:numberOfIrises:numberOfEyesRepresented:data:)")));

/**
 * @author Slava Gornostal
 * @author Anton Kurinnoy
 */
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));

/**
 * @author Slava Gornostal
 * @author Anton Kurinnoy
 */
- (NSUInteger)hash __attribute__((swift_name("hash()")));

/**
 * @author Slava Gornostal
 * @author Anton Kurinnoy
 */
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int8_t certificationFlag __attribute__((swift_name("certificationFlag")));
@property (readonly) NSArray<BiometricSdkIsoRecord19794_6DataBlock *> *data __attribute__((swift_name("data")));
@property (readonly) NSString *formatIdentifier __attribute__((swift_name("formatIdentifier")));
@property (readonly) NSString *formatVersion __attribute__((swift_name("formatVersion")));
@property (readonly) int32_t numberOfEyesRepresented __attribute__((swift_name("numberOfEyesRepresented")));
@property (readonly) int32_t numberOfIrises __attribute__((swift_name("numberOfIrises")));
@property (readonly) BiometricSdkBiometricType *type __attribute__((swift_name("type")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IsoRecord19794_6DataBlock")))
@interface BiometricSdkIsoRecord19794_6DataBlock : BiometricSdkBase
- (instancetype)initWithHeader:(BiometricSdkIsoRecord19794_6Header *)header image:(BiometricSdkKotlinByteArray *)image __attribute__((swift_name("init(header:image:)"))) __attribute__((objc_designated_initializer));
- (BiometricSdkIsoRecord19794_6DataBlock *)doCopyHeader:(BiometricSdkIsoRecord19794_6Header *)header image:(BiometricSdkKotlinByteArray *)image __attribute__((swift_name("doCopy(header:image:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) BiometricSdkIsoRecord19794_6Header *header __attribute__((swift_name("header")));
@property (readonly) BiometricSdkKotlinByteArray *image __attribute__((swift_name("image")));
@property (readonly) int32_t size __attribute__((swift_name("size")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IsoRecord19794_6Header")))
@interface BiometricSdkIsoRecord19794_6Header : BiometricSdkBase
- (instancetype)initWithDateAndTime:(BiometricSdkKotlinx_datetimeInstant *)dateAndTime deviceTechnologyId:(BiometricSdkDeviceTechnology *)deviceTechnologyId deviceVendorId:(int32_t)deviceVendorId deviceTypeId:(int32_t)deviceTypeId qualityBlocks:(NSArray<BiometricSdkQualityBlock *> *)qualityBlocks representationNumber:(int32_t)representationNumber eyeLabel:(BiometricSdkEyeLabel *)eyeLabel imageType:(BiometricSdkImageType *)imageType imageFormat:(BiometricSdkImageFormat_ *)imageFormat horizontalOrientation:(BiometricSdkHorizontalOrientation *)horizontalOrientation verticalOrientation:(BiometricSdkVerticalOrientation *)verticalOrientation compressionHistory:(BiometricSdkCompressionHistory *)compressionHistory width:(int32_t)width height:(int32_t)height bitDepth:(int32_t)bitDepth range:(BiometricSdkRange *)range rollAngleOfEye:(int32_t)rollAngleOfEye rollAngleUncertainty:(int32_t)rollAngleUncertainty smX:(int32_t)smX lgX:(int32_t)lgX smY:(int32_t)smY lgY:(int32_t)lgY smDiameter:(int32_t)smDiameter lgDiameter:(int32_t)lgDiameter __attribute__((swift_name("init(dateAndTime:deviceTechnologyId:deviceVendorId:deviceTypeId:qualityBlocks:representationNumber:eyeLabel:imageType:imageFormat:horizontalOrientation:verticalOrientation:compressionHistory:width:height:bitDepth:range:rollAngleOfEye:rollAngleUncertainty:smX:lgX:smY:lgY:smDiameter:lgDiameter:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BiometricSdkIsoRecord19794_6HeaderCompanion *companion __attribute__((swift_name("companion")));
- (BiometricSdkIsoRecord19794_6Header *)doCopyDateAndTime:(BiometricSdkKotlinx_datetimeInstant *)dateAndTime deviceTechnologyId:(BiometricSdkDeviceTechnology *)deviceTechnologyId deviceVendorId:(int32_t)deviceVendorId deviceTypeId:(int32_t)deviceTypeId qualityBlocks:(NSArray<BiometricSdkQualityBlock *> *)qualityBlocks representationNumber:(int32_t)representationNumber eyeLabel:(BiometricSdkEyeLabel *)eyeLabel imageType:(BiometricSdkImageType *)imageType imageFormat:(BiometricSdkImageFormat_ *)imageFormat horizontalOrientation:(BiometricSdkHorizontalOrientation *)horizontalOrientation verticalOrientation:(BiometricSdkVerticalOrientation *)verticalOrientation compressionHistory:(BiometricSdkCompressionHistory *)compressionHistory width:(int32_t)width height:(int32_t)height bitDepth:(int32_t)bitDepth range:(BiometricSdkRange *)range rollAngleOfEye:(int32_t)rollAngleOfEye rollAngleUncertainty:(int32_t)rollAngleUncertainty smX:(int32_t)smX lgX:(int32_t)lgX smY:(int32_t)smY lgY:(int32_t)lgY smDiameter:(int32_t)smDiameter lgDiameter:(int32_t)lgDiameter __attribute__((swift_name("doCopy(dateAndTime:deviceTechnologyId:deviceVendorId:deviceTypeId:qualityBlocks:representationNumber:eyeLabel:imageType:imageFormat:horizontalOrientation:verticalOrientation:compressionHistory:width:height:bitDepth:range:rollAngleOfEye:rollAngleUncertainty:smX:lgX:smY:lgY:smDiameter:lgDiameter:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int32_t bitDepth __attribute__((swift_name("bitDepth")));
@property (readonly) BiometricSdkCompressionHistory *compressionHistory __attribute__((swift_name("compressionHistory")));
@property (readonly) BiometricSdkKotlinx_datetimeInstant *dateAndTime __attribute__((swift_name("dateAndTime")));
@property (readonly) BiometricSdkDeviceTechnology *deviceTechnologyId __attribute__((swift_name("deviceTechnologyId")));
@property (readonly) int32_t deviceTypeId __attribute__((swift_name("deviceTypeId")));
@property (readonly) int32_t deviceVendorId __attribute__((swift_name("deviceVendorId")));
@property (readonly) BiometricSdkEyeLabel *eyeLabel __attribute__((swift_name("eyeLabel")));
@property (readonly) int32_t height __attribute__((swift_name("height")));
@property (readonly) BiometricSdkHorizontalOrientation *horizontalOrientation __attribute__((swift_name("horizontalOrientation")));
@property (readonly) BiometricSdkImageFormat_ *imageFormat __attribute__((swift_name("imageFormat")));
@property (readonly) BiometricSdkImageType *imageType __attribute__((swift_name("imageType")));
@property (readonly) int32_t lgDiameter __attribute__((swift_name("lgDiameter")));
@property (readonly) int32_t lgX __attribute__((swift_name("lgX")));
@property (readonly) int32_t lgY __attribute__((swift_name("lgY")));
@property (readonly) NSArray<BiometricSdkQualityBlock *> *qualityBlocks __attribute__((swift_name("qualityBlocks")));
@property (readonly) BiometricSdkRange *range __attribute__((swift_name("range")));
@property (readonly) int32_t representationNumber __attribute__((swift_name("representationNumber")));
@property (readonly) int32_t rollAngleOfEye __attribute__((swift_name("rollAngleOfEye")));
@property (readonly) int32_t rollAngleUncertainty __attribute__((swift_name("rollAngleUncertainty")));

/**
 * Bytes this header takes in a record: 51 bytes of fixed fields (representation length 4,
 * capture date and time 9, device technology 1, vendor 2, type 2, representation number 2,
 * eye label 1, image type 1, image format 1, properties 1, width 2, height 2, bit depth 1,
 * range 2, roll angle 2, roll uncertainty 2, iris center and diameter 12, image length 4),
 * 1 byte for the number of quality blocks and [QUALITY_BLOCK_BYTES] per quality block.
 */
@property (readonly) int32_t size __attribute__((swift_name("size")));
@property (readonly) int32_t smDiameter __attribute__((swift_name("smDiameter")));
@property (readonly) int32_t smX __attribute__((swift_name("smX")));
@property (readonly) int32_t smY __attribute__((swift_name("smY")));
@property (readonly) BiometricSdkVerticalOrientation *verticalOrientation __attribute__((swift_name("verticalOrientation")));
@property (readonly) int32_t width __attribute__((swift_name("width")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IsoRecord19794_6Header.Companion")))
@interface BiometricSdkIsoRecord19794_6HeaderCompanion : BiometricSdkBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BiometricSdkIsoRecord19794_6HeaderCompanion *shared __attribute__((swift_name("shared")));

/** Quality score (1), quality algorithm vendor id (2), quality algorithm id (2). */
@property (readonly) int32_t QUALITY_BLOCK_BYTES __attribute__((swift_name("QUALITY_BLOCK_BYTES")));
@end


/**
 * Reads and writes iris image records in the ISO/IEC 19794-6:2011 binary format.
 *
 * A record is a 16-byte general header followed by one representation per iris image. Each
 * representation is a header ([REPRESENTATION_HEADER_BYTES] bytes plus 5 bytes per quality block)
 * followed by the image itself (usually PNG or JPEG 2000). All numbers are big-endian.
 *
 * The capture date and time are stored in UTC with millisecond precision.
 *
 * @author Slava Gornostal
 * @author Anton Kurinnoy
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IsoRecord19794_6Serializer")))
@interface BiometricSdkIsoRecord19794_6Serializer : BiometricSdkBase <BiometricSdkBiometricRecordSerializer>

/**
 * Reads and writes iris image records in the ISO/IEC 19794-6:2011 binary format.
 *
 * A record is a 16-byte general header followed by one representation per iris image. Each
 * representation is a header ([REPRESENTATION_HEADER_BYTES] bytes plus 5 bytes per quality block)
 * followed by the image itself (usually PNG or JPEG 2000). All numbers are big-endian.
 *
 * The capture date and time are stored in UTC with millisecond precision.
 *
 * @author Slava Gornostal
 * @author Anton Kurinnoy
 */
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));

/**
 * Reads and writes iris image records in the ISO/IEC 19794-6:2011 binary format.
 *
 * A record is a 16-byte general header followed by one representation per iris image. Each
 * representation is a header ([REPRESENTATION_HEADER_BYTES] bytes plus 5 bytes per quality block)
 * followed by the image itself (usually PNG or JPEG 2000). All numbers are big-endian.
 *
 * The capture date and time are stored in UTC with millisecond precision.
 *
 * @author Slava Gornostal
 * @author Anton Kurinnoy
 */
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (BOOL)canReadData:(BiometricSdkKotlinByteArray *)data __attribute__((swift_name("canRead(data:)")));
- (BiometricSdkIsoRecord19794_6 *)readData:(BiometricSdkKotlinByteArray *)data __attribute__((swift_name("read(data:)")));
- (BiometricSdkKotlinByteArray *)writeRecord:(BiometricSdkIsoRecord19794_6 *)record __attribute__((swift_name("write(record:)")));

/** "IIR", the signature this serializer reads and the format identifier of the records it returns. */
@property (readonly) NSString *formatIdentifier __attribute__((swift_name("formatIdentifier")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Properties")))
@interface BiometricSdkProperties : BiometricSdkKotlinEnum<BiometricSdkProperties *>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) BiometricSdkProperties *horizontalOrientation __attribute__((swift_name("horizontalOrientation")));
@property (class, readonly) BiometricSdkProperties *verticalOrientation __attribute__((swift_name("verticalOrientation")));
@property (class, readonly) BiometricSdkProperties *compressionHistory __attribute__((swift_name("compressionHistory")));
+ (BiometricSdkKotlinArray<BiometricSdkProperties *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<BiometricSdkProperties *> *entries __attribute__((swift_name("entries")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("QualityBlock")))
@interface BiometricSdkQualityBlock : BiometricSdkBase
- (instancetype)initWithQualityScore:(int32_t)qualityScore qualityAlgorithmVendorId:(int32_t)qualityAlgorithmVendorId qualityAlgorithmId:(int32_t)qualityAlgorithmId __attribute__((swift_name("init(qualityScore:qualityAlgorithmVendorId:qualityAlgorithmId:)"))) __attribute__((objc_designated_initializer));
- (BiometricSdkQualityBlock *)doCopyQualityScore:(int32_t)qualityScore qualityAlgorithmVendorId:(int32_t)qualityAlgorithmVendorId qualityAlgorithmId:(int32_t)qualityAlgorithmId __attribute__((swift_name("doCopy(qualityScore:qualityAlgorithmVendorId:qualityAlgorithmId:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int32_t qualityAlgorithmId __attribute__((swift_name("qualityAlgorithmId")));
@property (readonly) int32_t qualityAlgorithmVendorId __attribute__((swift_name("qualityAlgorithmVendorId")));
@property (readonly) int32_t qualityScore __attribute__((swift_name("qualityScore")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Range")))
@interface BiometricSdkRange : BiometricSdkKotlinEnum<BiometricSdkRange *> <BiometricSdkIdentifiable>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) BiometricSdkRange *rangeUnassigned __attribute__((swift_name("rangeUnassigned")));
@property (class, readonly) BiometricSdkRange *rangeFailed __attribute__((swift_name("rangeFailed")));
@property (class, readonly) BiometricSdkRange *rangeOverflow __attribute__((swift_name("rangeOverflow")));
+ (BiometricSdkKotlinArray<BiometricSdkRange *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<BiometricSdkRange *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t value __attribute__((swift_name("value")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("VerticalOrientation")))
@interface BiometricSdkVerticalOrientation : BiometricSdkKotlinEnum<BiometricSdkVerticalOrientation *> <BiometricSdkIdentifiable>
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (instancetype)initWithName:(NSString *)name ordinal:(int32_t)ordinal __attribute__((swift_name("init(name:ordinal:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (class, readonly) BiometricSdkVerticalOrientation *orientationUndef __attribute__((swift_name("orientationUndef")));
@property (class, readonly) BiometricSdkVerticalOrientation *vertOrientationBase __attribute__((swift_name("vertOrientationBase")));
@property (class, readonly) BiometricSdkVerticalOrientation *vertOrientationFlipped __attribute__((swift_name("vertOrientationFlipped")));
+ (BiometricSdkKotlinArray<BiometricSdkVerticalOrientation *> *)values __attribute__((swift_name("values()")));
@property (class, readonly) NSArray<BiometricSdkVerticalOrientation *> *entries __attribute__((swift_name("entries")));
@property (readonly) int32_t value __attribute__((swift_name("value")));
@end


/**
 * @author Slava Gornostal
 */
__attribute__((swift_name("QualityControlOperations")))
@protocol BiometricSdkQualityControlOperations
@required

/**
 * Calculates quality of provided image
 * @return value from 1 to 100, where 1 is bad and 100 is good quality
 * */
- (int32_t)calculateData:(BiometricSdkKotlinByteArray *)data __attribute__((swift_name("calculate(data:)")));
@end


/**
 * @author Slava Gornostal
 *
 * A TensorFlow Lite model, loaded once and run for every call of the operation that owns it.
 *
 * Applications may call SDK operations from several threads, and a TensorFlow Lite interpreter is
 * not thread-safe, so every implementation runs one [invoke] at a time.
 */
__attribute__((swift_name("Interpreter")))
@protocol BiometricSdkInterpreter
@required
- (void)invokeInputs:(NSDictionary<BiometricSdkInt *, id> *)inputs outputs:(BiometricSdkMutableDictionary<BiometricSdkInt *, id> *)outputs traceId:(NSString * _Nullable)traceId __attribute__((swift_name("invoke(inputs:outputs:traceId:)")));
@end


/**
 * @author Slava Gornostal
 */
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("TensorflowException")))
@interface BiometricSdkTensorflowException : BiometricSdkKotlinException
- (instancetype)initWithMessage:(NSString *)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
- (instancetype)initWithCause:(BiometricSdkKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(BiometricSdkKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@property (readonly) NSString *message __attribute__((swift_name("message")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("NSErrorException")))
@interface BiometricSdkNSErrorException : BiometricSdkKotlinException
- (instancetype)initWithNsError:(NSError *)nsError __attribute__((swift_name("init(nsError:)"))) __attribute__((objc_designated_initializer));
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
+ (instancetype)new __attribute__((unavailable));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
- (instancetype)initWithCause:(BiometricSdkKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(BiometricSdkKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer)) __attribute__((unavailable));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinByteArray")))
@interface BiometricSdkKotlinByteArray : BiometricSdkBase
+ (instancetype)arrayWithSize:(int32_t)size __attribute__((swift_name("init(size:)")));
+ (instancetype)arrayWithSize:(int32_t)size init:(BiometricSdkByte *(^)(BiometricSdkInt *))init __attribute__((swift_name("init(size:init:)")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (int8_t)getIndex:(int32_t)index __attribute__((swift_name("get(index:)")));
- (BiometricSdkKotlinByteIterator *)iterator __attribute__((swift_name("iterator()")));
- (void)setIndex:(int32_t)index value:(int8_t)value __attribute__((swift_name("set(index:value:)")));
@property (readonly) int32_t size __attribute__((swift_name("size")));
@end

@interface BiometricSdkKotlinByteArray (Extensions)

/**
 * Copies the bytes into a new NSData, which owns the copy.
 *
 * The NSData must not point at the array itself (dataWithBytesNoCopy): the array is pinned only
 * inside [usePinned], and once no Kotlin code references it the garbage collector frees it and
 * reuses its memory for other objects. The iris and face templates the SDK returns on iOS, and
 * the result of `byteArrayToNsData`, are made here, so without the copy a template that the
 * application keeps could change after the next collection.
 */
- (NSData *)toNSData __attribute__((swift_name("toNSData()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("ColorKt")))
@interface BiometricSdkColorKt : BiometricSdkBase
+ (int32_t)blue:(int32_t)receiver __attribute__((swift_name("blue(_:)")));
+ (int32_t)component1:(int32_t)receiver __attribute__((swift_name("component1(_:)")));
+ (int32_t)component2:(int32_t)receiver __attribute__((swift_name("component2(_:)")));
+ (int32_t)component3:(int32_t)receiver __attribute__((swift_name("component3(_:)")));
+ (int32_t)createColorR:(int32_t)r g:(int32_t)g b:(int32_t)b __attribute__((swift_name("createColor(r:g:b:)")));
+ (int32_t)green:(int32_t)receiver __attribute__((swift_name("green(_:)")));
+ (int32_t)red:(int32_t)receiver __attribute__((swift_name("red(_:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IrisEnumExtentionsKt")))
@interface BiometricSdkIrisEnumExtentionsKt : BiometricSdkBase
+ (BiometricSdkKotlinEnum *)findEnumByIdValue:(int32_t)value __attribute__((swift_name("findEnumById(value:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IsoRecord19794_2HelperKt")))
@interface BiometricSdkIsoRecord19794_2HelperKt : BiometricSdkBase

/**
 * Reads a part of the 16-bit minutia word [source]: [MINUTIA_TYPE] (the top 2 bits) or
 * [MINUTIA_POSITION] (the low 14 bits). Any other [value] gives 0.
 *
 * @author Anton Kurinnoy
 */
+ (int32_t)getMinutiaValue:(int32_t)value source:(int32_t)source __attribute__((swift_name("getMinutia(value:source:)")));

/**
 * Builds a minutia word from the 2-bit [value] (the minutia type, or 0 for the Y word) and the
 * 14-bit coordinate [pos].
 *
 * @author Anton Kurinnoy
 */
+ (int32_t)setMinutiaValue:(int32_t)value pos:(int32_t)pos __attribute__((swift_name("setMinutia(value:pos:)")));
@property (class, readonly) int32_t MINUTIA_POSITION __attribute__((swift_name("MINUTIA_POSITION")));

/** Which part of a minutia word [getMinutia] returns. */
@property (class, readonly) int32_t MINUTIA_TYPE __attribute__((swift_name("MINUTIA_TYPE")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("IsoRecord19794_6HelperKt")))
@interface BiometricSdkIsoRecord19794_6HelperKt : BiometricSdkBase

/**
 * Extracts one 2-bit field from the image properties byte [source].
 *
 * @author Anton Kurinnoy
 */
+ (int32_t)getPropertySource:(int32_t)source pos:(BiometricSdkProperties *)pos __attribute__((swift_name("getProperty(source:pos:)")));

/**
 * Packs the three 2-bit fields into an image properties byte; the reserved bits 4 and 5 are 0.
 * Values outside 0..3 are cut to their low 2 bits.
 *
 * @author Anton Kurinnoy
 */
+ (int32_t)setPropertyHor:(int32_t)hor ver:(int32_t)ver com:(int32_t)com __attribute__((swift_name("setProperty(hor:ver:com:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("LogUtilsKt")))
@interface BiometricSdkLogUtilsKt : BiometricSdkBase

/**
 * @author Slava Gornostal
 */
+ (NSString * _Nullable)generateTraceID __attribute__((swift_name("generateTraceID()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("NSDataExtKt")))
@interface BiometricSdkNSDataExtKt : BiometricSdkBase

/**
 * @author Slava Gornostal
 */
+ (BiometricSdkKotlinByteArray *)toByteArray:(NSData *)receiver __attribute__((swift_name("toByteArray(_:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("PlatformContextKt")))
@interface BiometricSdkPlatformContextKt : BiometricSdkBase
+ (BiometricSdkPlatformContext *)createContext __attribute__((swift_name("createContext()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("StringUtilsKt")))
@interface BiometricSdkStringUtilsKt : BiometricSdkBase

/**
 * @author Slava Gornostal
 */
+ (NSString *)generateRandomAlphaNumericStringLength:(int32_t)length __attribute__((swift_name("generateRandomAlphaNumericString(length:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinIntArray")))
@interface BiometricSdkKotlinIntArray : BiometricSdkBase
+ (instancetype)arrayWithSize:(int32_t)size __attribute__((swift_name("init(size:)")));
+ (instancetype)arrayWithSize:(int32_t)size init:(BiometricSdkInt *(^)(BiometricSdkInt *))init __attribute__((swift_name("init(size:init:)")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (int32_t)getIndex:(int32_t)index __attribute__((swift_name("get(index:)")));
- (BiometricSdkKotlinIntIterator *)iterator __attribute__((swift_name("iterator()")));
- (void)setIndex:(int32_t)index value:(int32_t)value __attribute__((swift_name("set(index:value:)")));
@property (readonly) int32_t size __attribute__((swift_name("size")));
@end

__attribute__((swift_name("KotlinIterable")))
@protocol BiometricSdkKotlinIterable
@required
- (id<BiometricSdkKotlinIterator>)iterator __attribute__((swift_name("iterator()")));
@end

__attribute__((swift_name("KotlinIntProgression")))
@interface BiometricSdkKotlinIntProgression : BiometricSdkBase <BiometricSdkKotlinIterable>
@property (class, readonly, getter=companion) BiometricSdkKotlinIntProgressionCompanion *companion __attribute__((swift_name("companion")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (BOOL)isEmpty __attribute__((swift_name("isEmpty()")));
- (BiometricSdkKotlinIntIterator *)iterator __attribute__((swift_name("iterator()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int32_t first __attribute__((swift_name("first")));
@property (readonly) int32_t last __attribute__((swift_name("last")));
@property (readonly) int32_t step __attribute__((swift_name("step")));
@end

__attribute__((swift_name("KotlinClosedRange")))
@protocol BiometricSdkKotlinClosedRange
@required
- (BOOL)containsValue:(id)value __attribute__((swift_name("contains(value:)")));
- (BOOL)isEmpty __attribute__((swift_name("isEmpty()")));
@property (readonly) id endInclusive __attribute__((swift_name("endInclusive")));
@property (readonly) id start __attribute__((swift_name("start")));
@end


/**
 * @note annotations
 *   kotlin.SinceKotlin(version="1.9")
*/
__attribute__((swift_name("KotlinOpenEndRange")))
@protocol BiometricSdkKotlinOpenEndRange
@required
- (BOOL)containsValue_:(id)value __attribute__((swift_name("contains(value_:)")));
- (BOOL)isEmpty __attribute__((swift_name("isEmpty()")));
@property (readonly) id endExclusive __attribute__((swift_name("endExclusive")));
@property (readonly) id start __attribute__((swift_name("start")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinIntRange")))
@interface BiometricSdkKotlinIntRange : BiometricSdkKotlinIntProgression <BiometricSdkKotlinClosedRange, BiometricSdkKotlinOpenEndRange>
- (instancetype)initWithStart:(int32_t)start endInclusive:(int32_t)endInclusive __attribute__((swift_name("init(start:endInclusive:)"))) __attribute__((objc_designated_initializer));
@property (class, readonly, getter=companion) BiometricSdkKotlinIntRangeCompanion *companion __attribute__((swift_name("companion")));
- (BOOL)containsValue:(BiometricSdkInt *)value __attribute__((swift_name("contains(value:)")));
- (BOOL)containsValue_:(BiometricSdkInt *)value __attribute__((swift_name("contains(value_:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (BOOL)isEmpty __attribute__((swift_name("isEmpty()")));
- (NSString *)description __attribute__((swift_name("description()")));

/**
 * @note annotations
 *   kotlin.SinceKotlin(version="1.9")
*/
@property (readonly) BiometricSdkInt *endExclusive __attribute__((swift_name("endExclusive"))) __attribute__((deprecated("Can throw an exception when it's impossible to represent the value with Int type, for example, when the range includes MAX_VALUE. It's recommended to use 'endInclusive' property that doesn't throw.")));
@property (readonly) BiometricSdkInt *endInclusive __attribute__((swift_name("endInclusive")));
@property (readonly) BiometricSdkInt *start __attribute__((swift_name("start")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinEnumCompanion")))
@interface BiometricSdkKotlinEnumCompanion : BiometricSdkBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BiometricSdkKotlinEnumCompanion *shared __attribute__((swift_name("shared")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinArray")))
@interface BiometricSdkKotlinArray<T> : BiometricSdkBase
+ (instancetype)arrayWithSize:(int32_t)size init:(T _Nullable (^)(BiometricSdkInt *))init __attribute__((swift_name("init(size:init:)")));
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
- (T _Nullable)getIndex:(int32_t)index __attribute__((swift_name("get(index:)")));
- (id<BiometricSdkKotlinIterator>)iterator __attribute__((swift_name("iterator()")));
- (void)setIndex:(int32_t)index value:(T _Nullable)value __attribute__((swift_name("set(index:value:)")));
@property (readonly) int32_t size __attribute__((swift_name("size")));
@end

__attribute__((swift_name("KotlinIllegalArgumentException")))
@interface BiometricSdkKotlinIllegalArgumentException : BiometricSdkKotlinRuntimeException
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (instancetype)initWithMessage:(NSString * _Nullable)message __attribute__((swift_name("init(message:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithCause:(BiometricSdkKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(cause:)"))) __attribute__((objc_designated_initializer));
- (instancetype)initWithMessage:(NSString * _Nullable)message cause:(BiometricSdkKotlinThrowable * _Nullable)cause __attribute__((swift_name("init(message:cause:)"))) __attribute__((objc_designated_initializer));
@end


/**
 * @note annotations
 *   kotlinx.serialization.Serializable(with=NormalClass(value=kotlinx/datetime/serializers/InstantIso8601Serializer))
*/
__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_datetimeInstant")))
@interface BiometricSdkKotlinx_datetimeInstant : BiometricSdkBase <BiometricSdkKotlinComparable>
@property (class, readonly, getter=companion) BiometricSdkKotlinx_datetimeInstantCompanion *companion __attribute__((swift_name("companion")));
- (int32_t)compareToOther:(BiometricSdkKotlinx_datetimeInstant *)other __attribute__((swift_name("compareTo(other:)")));
- (BOOL)isEqual:(id _Nullable)other __attribute__((swift_name("isEqual(_:)")));
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (BiometricSdkKotlinx_datetimeInstant *)minusDuration:(int64_t)duration __attribute__((swift_name("minus(duration:)")));
- (int64_t)minusOther:(BiometricSdkKotlinx_datetimeInstant *)other __attribute__((swift_name("minus(other:)")));
- (BiometricSdkKotlinx_datetimeInstant *)plusDuration:(int64_t)duration __attribute__((swift_name("plus(duration:)")));
- (int64_t)toEpochMilliseconds __attribute__((swift_name("toEpochMilliseconds()")));
- (NSString *)description __attribute__((swift_name("description()")));
@property (readonly) int64_t epochSeconds __attribute__((swift_name("epochSeconds")));
@property (readonly) int32_t nanosecondsOfSecond __attribute__((swift_name("nanosecondsOfSecond")));
@end

__attribute__((swift_name("KotlinIterator")))
@protocol BiometricSdkKotlinIterator
@required
- (BOOL)hasNext __attribute__((swift_name("hasNext()")));
- (id _Nullable)next __attribute__((swift_name("next()")));
@end

__attribute__((swift_name("KotlinByteIterator")))
@interface BiometricSdkKotlinByteIterator : BiometricSdkBase <BiometricSdkKotlinIterator>
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (BiometricSdkByte *)next __attribute__((swift_name("next()")));
- (int8_t)nextByte __attribute__((swift_name("nextByte()")));
@end

__attribute__((swift_name("KotlinIntIterator")))
@interface BiometricSdkKotlinIntIterator : BiometricSdkBase <BiometricSdkKotlinIterator>
- (instancetype)init __attribute__((swift_name("init()"))) __attribute__((objc_designated_initializer));
+ (instancetype)new __attribute__((availability(swift, unavailable, message="use object initializers instead")));
- (BiometricSdkInt *)next __attribute__((swift_name("next()")));
- (int32_t)nextInt __attribute__((swift_name("nextInt()")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinIntProgression.Companion")))
@interface BiometricSdkKotlinIntProgressionCompanion : BiometricSdkBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BiometricSdkKotlinIntProgressionCompanion *shared __attribute__((swift_name("shared")));
- (BiometricSdkKotlinIntProgression *)fromClosedRangeRangeStart:(int32_t)rangeStart rangeEnd:(int32_t)rangeEnd step:(int32_t)step __attribute__((swift_name("fromClosedRange(rangeStart:rangeEnd:step:)")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinIntRange.Companion")))
@interface BiometricSdkKotlinIntRangeCompanion : BiometricSdkBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BiometricSdkKotlinIntRangeCompanion *shared __attribute__((swift_name("shared")));
@property (readonly) BiometricSdkKotlinIntRange *EMPTY __attribute__((swift_name("EMPTY")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("Kotlinx_datetimeInstant.Companion")))
@interface BiometricSdkKotlinx_datetimeInstantCompanion : BiometricSdkBase
+ (instancetype)alloc __attribute__((unavailable));
+ (instancetype)allocWithZone:(struct _NSZone *)zone __attribute__((unavailable));
+ (instancetype)companion __attribute__((swift_name("init()")));
@property (class, readonly, getter=shared) BiometricSdkKotlinx_datetimeInstantCompanion *shared __attribute__((swift_name("shared")));
- (BiometricSdkKotlinx_datetimeInstant *)fromEpochMillisecondsEpochMilliseconds:(int64_t)epochMilliseconds __attribute__((swift_name("fromEpochMilliseconds(epochMilliseconds:)")));
- (BiometricSdkKotlinx_datetimeInstant *)fromEpochSecondsEpochSeconds:(int64_t)epochSeconds nanosecondAdjustment:(int32_t)nanosecondAdjustment __attribute__((swift_name("fromEpochSeconds(epochSeconds:nanosecondAdjustment:)")));
- (BiometricSdkKotlinx_datetimeInstant *)fromEpochSecondsEpochSeconds:(int64_t)epochSeconds nanosecondAdjustment_:(int64_t)nanosecondAdjustment __attribute__((swift_name("fromEpochSeconds(epochSeconds:nanosecondAdjustment_:)")));
- (BiometricSdkKotlinx_datetimeInstant *)now __attribute__((swift_name("now()"))) __attribute__((unavailable("Use Clock.System.now() instead")));
- (BiometricSdkKotlinx_datetimeInstant *)parseInput:(id)input format:(id<BiometricSdkKotlinx_datetimeDateTimeFormat>)format __attribute__((swift_name("parse(input:format:)")));
- (id<BiometricSdkKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("serializer()")));
@property (readonly) BiometricSdkKotlinx_datetimeInstant *DISTANT_FUTURE __attribute__((swift_name("DISTANT_FUTURE")));
@property (readonly) BiometricSdkKotlinx_datetimeInstant *DISTANT_PAST __attribute__((swift_name("DISTANT_PAST")));
@end

__attribute__((swift_name("Kotlinx_datetimeDateTimeFormat")))
@protocol BiometricSdkKotlinx_datetimeDateTimeFormat
@required
- (NSString *)formatValue:(id _Nullable)value __attribute__((swift_name("format(value:)")));
- (id<BiometricSdkKotlinAppendable>)formatToAppendable:(id<BiometricSdkKotlinAppendable>)appendable value:(id _Nullable)value __attribute__((swift_name("formatTo(appendable:value:)")));
- (id _Nullable)parseInput:(id)input __attribute__((swift_name("parse(input:)")));
- (id _Nullable)parseOrNullInput:(id)input __attribute__((swift_name("parseOrNull(input:)")));
@end

__attribute__((swift_name("Kotlinx_serialization_coreSerializationStrategy")))
@protocol BiometricSdkKotlinx_serialization_coreSerializationStrategy
@required
- (void)serializeEncoder:(id<BiometricSdkKotlinx_serialization_coreEncoder>)encoder value:(id _Nullable)value __attribute__((swift_name("serialize(encoder:value:)")));
@property (readonly) id<BiometricSdkKotlinx_serialization_coreSerialDescriptor> descriptor __attribute__((swift_name("descriptor")));
@end

__attribute__((swift_name("Kotlinx_serialization_coreDeserializationStrategy")))
@protocol BiometricSdkKotlinx_serialization_coreDeserializationStrategy
@required
- (id _Nullable)deserializeDecoder:(id<BiometricSdkKotlinx_serialization_coreDecoder>)decoder __attribute__((swift_name("deserialize(decoder:)")));
@property (readonly) id<BiometricSdkKotlinx_serialization_coreSerialDescriptor> descriptor __attribute__((swift_name("descriptor")));
@end

__attribute__((swift_name("Kotlinx_serialization_coreKSerializer")))
@protocol BiometricSdkKotlinx_serialization_coreKSerializer <BiometricSdkKotlinx_serialization_coreSerializationStrategy, BiometricSdkKotlinx_serialization_coreDeserializationStrategy>
@required
@end

__attribute__((swift_name("KotlinAppendable")))
@protocol BiometricSdkKotlinAppendable
@required

/**
 * @note annotations
 *   kotlin.IgnorableReturnValue
*/
- (id<BiometricSdkKotlinAppendable>)appendValue:(unichar)value __attribute__((swift_name("append(value:)")));

/**
 * @note annotations
 *   kotlin.IgnorableReturnValue
*/
- (id<BiometricSdkKotlinAppendable>)appendValue_:(id _Nullable)value __attribute__((swift_name("append(value_:)")));

/**
 * @note annotations
 *   kotlin.IgnorableReturnValue
*/
- (id<BiometricSdkKotlinAppendable>)appendValue:(id _Nullable)value startIndex:(int32_t)startIndex endIndex:(int32_t)endIndex __attribute__((swift_name("append(value:startIndex:endIndex:)")));
@end

__attribute__((swift_name("Kotlinx_serialization_coreEncoder")))
@protocol BiometricSdkKotlinx_serialization_coreEncoder
@required
- (id<BiometricSdkKotlinx_serialization_coreCompositeEncoder>)beginCollectionDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor collectionSize:(int32_t)collectionSize __attribute__((swift_name("beginCollection(descriptor:collectionSize:)")));
- (id<BiometricSdkKotlinx_serialization_coreCompositeEncoder>)beginStructureDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("beginStructure(descriptor:)")));
- (void)encodeBooleanValue:(BOOL)value __attribute__((swift_name("encodeBoolean(value:)")));
- (void)encodeByteValue:(int8_t)value __attribute__((swift_name("encodeByte(value:)")));
- (void)encodeCharValue:(unichar)value __attribute__((swift_name("encodeChar(value:)")));
- (void)encodeDoubleValue:(double)value __attribute__((swift_name("encodeDouble(value:)")));
- (void)encodeEnumEnumDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)enumDescriptor index:(int32_t)index __attribute__((swift_name("encodeEnum(enumDescriptor:index:)")));
- (void)encodeFloatValue:(float)value __attribute__((swift_name("encodeFloat(value:)")));
- (id<BiometricSdkKotlinx_serialization_coreEncoder>)encodeInlineDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("encodeInline(descriptor:)")));
- (void)encodeIntValue:(int32_t)value __attribute__((swift_name("encodeInt(value:)")));
- (void)encodeLongValue:(int64_t)value __attribute__((swift_name("encodeLong(value:)")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (void)encodeNotNullMark __attribute__((swift_name("encodeNotNullMark()")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (void)encodeNull __attribute__((swift_name("encodeNull()")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (void)encodeNullableSerializableValueSerializer:(id<BiometricSdkKotlinx_serialization_coreSerializationStrategy>)serializer value:(id _Nullable)value __attribute__((swift_name("encodeNullableSerializableValue(serializer:value:)")));
- (void)encodeSerializableValueSerializer:(id<BiometricSdkKotlinx_serialization_coreSerializationStrategy>)serializer value:(id _Nullable)value __attribute__((swift_name("encodeSerializableValue(serializer:value:)")));
- (void)encodeShortValue:(int16_t)value __attribute__((swift_name("encodeShort(value:)")));
- (void)encodeStringValue:(NSString *)value __attribute__((swift_name("encodeString(value:)")));
@property (readonly) BiometricSdkKotlinx_serialization_coreSerializersModule *serializersModule __attribute__((swift_name("serializersModule")));
@end

__attribute__((swift_name("Kotlinx_serialization_coreSerialDescriptor")))
@protocol BiometricSdkKotlinx_serialization_coreSerialDescriptor
@required
- (NSArray<id<BiometricSdkKotlinAnnotation>> *)getElementAnnotationsIndex:(int32_t)index __attribute__((swift_name("getElementAnnotations(index:)")));
- (id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)getElementDescriptorIndex:(int32_t)index __attribute__((swift_name("getElementDescriptor(index:)")));
- (int32_t)getElementIndexName:(NSString *)name __attribute__((swift_name("getElementIndex(name:)")));
- (NSString *)getElementNameIndex:(int32_t)index __attribute__((swift_name("getElementName(index:)")));
- (BOOL)isElementOptionalIndex:(int32_t)index __attribute__((swift_name("isElementOptional(index:)")));
@property (readonly) NSArray<id<BiometricSdkKotlinAnnotation>> *annotations __attribute__((swift_name("annotations")));
@property (readonly) int32_t elementsCount __attribute__((swift_name("elementsCount")));
@property (readonly) BOOL isInline __attribute__((swift_name("isInline")));
@property (readonly) BOOL isNullable __attribute__((swift_name("isNullable")));
@property (readonly) BiometricSdkKotlinx_serialization_coreSerialKind *kind __attribute__((swift_name("kind")));
@property (readonly) NSString *serialName __attribute__((swift_name("serialName")));
@end

__attribute__((swift_name("Kotlinx_serialization_coreDecoder")))
@protocol BiometricSdkKotlinx_serialization_coreDecoder
@required
- (id<BiometricSdkKotlinx_serialization_coreCompositeDecoder>)beginStructureDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("beginStructure(descriptor:)")));
- (BOOL)decodeBoolean __attribute__((swift_name("decodeBoolean()")));
- (int8_t)decodeByte __attribute__((swift_name("decodeByte()")));
- (unichar)decodeChar __attribute__((swift_name("decodeChar()")));
- (double)decodeDouble __attribute__((swift_name("decodeDouble()")));
- (int32_t)decodeEnumEnumDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)enumDescriptor __attribute__((swift_name("decodeEnum(enumDescriptor:)")));
- (float)decodeFloat __attribute__((swift_name("decodeFloat()")));
- (id<BiometricSdkKotlinx_serialization_coreDecoder>)decodeInlineDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("decodeInline(descriptor:)")));
- (int32_t)decodeInt __attribute__((swift_name("decodeInt()")));
- (int64_t)decodeLong __attribute__((swift_name("decodeLong()")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (BOOL)decodeNotNullMark __attribute__((swift_name("decodeNotNullMark()")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (BiometricSdkKotlinNothing * _Nullable)decodeNull __attribute__((swift_name("decodeNull()")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (id _Nullable)decodeNullableSerializableValueDeserializer:(id<BiometricSdkKotlinx_serialization_coreDeserializationStrategy>)deserializer __attribute__((swift_name("decodeNullableSerializableValue(deserializer:)")));
- (id _Nullable)decodeSerializableValueDeserializer:(id<BiometricSdkKotlinx_serialization_coreDeserializationStrategy>)deserializer __attribute__((swift_name("decodeSerializableValue(deserializer:)")));
- (int16_t)decodeShort __attribute__((swift_name("decodeShort()")));
- (NSString *)decodeString __attribute__((swift_name("decodeString()")));
@property (readonly) BiometricSdkKotlinx_serialization_coreSerializersModule *serializersModule __attribute__((swift_name("serializersModule")));
@end

__attribute__((swift_name("Kotlinx_serialization_coreCompositeEncoder")))
@protocol BiometricSdkKotlinx_serialization_coreCompositeEncoder
@required
- (void)encodeBooleanElementDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(BOOL)value __attribute__((swift_name("encodeBooleanElement(descriptor:index:value:)")));
- (void)encodeByteElementDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(int8_t)value __attribute__((swift_name("encodeByteElement(descriptor:index:value:)")));
- (void)encodeCharElementDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(unichar)value __attribute__((swift_name("encodeCharElement(descriptor:index:value:)")));
- (void)encodeDoubleElementDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(double)value __attribute__((swift_name("encodeDoubleElement(descriptor:index:value:)")));
- (void)encodeFloatElementDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(float)value __attribute__((swift_name("encodeFloatElement(descriptor:index:value:)")));
- (id<BiometricSdkKotlinx_serialization_coreEncoder>)encodeInlineElementDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("encodeInlineElement(descriptor:index:)")));
- (void)encodeIntElementDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(int32_t)value __attribute__((swift_name("encodeIntElement(descriptor:index:value:)")));
- (void)encodeLongElementDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(int64_t)value __attribute__((swift_name("encodeLongElement(descriptor:index:value:)")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (void)encodeNullableSerializableElementDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index serializer:(id<BiometricSdkKotlinx_serialization_coreSerializationStrategy>)serializer value:(id _Nullable)value __attribute__((swift_name("encodeNullableSerializableElement(descriptor:index:serializer:value:)")));
- (void)encodeSerializableElementDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index serializer:(id<BiometricSdkKotlinx_serialization_coreSerializationStrategy>)serializer value:(id _Nullable)value __attribute__((swift_name("encodeSerializableElement(descriptor:index:serializer:value:)")));
- (void)encodeShortElementDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(int16_t)value __attribute__((swift_name("encodeShortElement(descriptor:index:value:)")));
- (void)encodeStringElementDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index value:(NSString *)value __attribute__((swift_name("encodeStringElement(descriptor:index:value:)")));
- (void)endStructureDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("endStructure(descriptor:)")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (BOOL)shouldEncodeElementDefaultDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("shouldEncodeElementDefault(descriptor:index:)")));
@property (readonly) BiometricSdkKotlinx_serialization_coreSerializersModule *serializersModule __attribute__((swift_name("serializersModule")));
@end

__attribute__((swift_name("Kotlinx_serialization_coreSerializersModule")))
@interface BiometricSdkKotlinx_serialization_coreSerializersModule : BiometricSdkBase

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (void)dumpToCollector:(id<BiometricSdkKotlinx_serialization_coreSerializersModuleCollector>)collector __attribute__((swift_name("dumpTo(collector:)")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (id<BiometricSdkKotlinx_serialization_coreKSerializer> _Nullable)getContextualKClass:(id<BiometricSdkKotlinKClass>)kClass typeArgumentsSerializers:(NSArray<id<BiometricSdkKotlinx_serialization_coreKSerializer>> *)typeArgumentsSerializers __attribute__((swift_name("getContextual(kClass:typeArgumentsSerializers:)")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (id<BiometricSdkKotlinx_serialization_coreSerializationStrategy> _Nullable)getPolymorphicBaseClass:(id<BiometricSdkKotlinKClass>)baseClass value:(id)value __attribute__((swift_name("getPolymorphic(baseClass:value:)")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (id<BiometricSdkKotlinx_serialization_coreDeserializationStrategy> _Nullable)getPolymorphicBaseClass:(id<BiometricSdkKotlinKClass>)baseClass serializedClassName:(NSString * _Nullable)serializedClassName __attribute__((swift_name("getPolymorphic(baseClass:serializedClassName:)")));
@end

__attribute__((swift_name("KotlinAnnotation")))
@protocol BiometricSdkKotlinAnnotation
@required
@end

__attribute__((swift_name("Kotlinx_serialization_coreSerialKind")))
@interface BiometricSdkKotlinx_serialization_coreSerialKind : BiometricSdkBase
- (NSUInteger)hash __attribute__((swift_name("hash()")));
- (NSString *)description __attribute__((swift_name("description()")));
@end

__attribute__((swift_name("Kotlinx_serialization_coreCompositeDecoder")))
@protocol BiometricSdkKotlinx_serialization_coreCompositeDecoder
@required
- (BOOL)decodeBooleanElementDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeBooleanElement(descriptor:index:)")));
- (int8_t)decodeByteElementDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeByteElement(descriptor:index:)")));
- (unichar)decodeCharElementDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeCharElement(descriptor:index:)")));
- (int32_t)decodeCollectionSizeDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("decodeCollectionSize(descriptor:)")));
- (double)decodeDoubleElementDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeDoubleElement(descriptor:index:)")));
- (int32_t)decodeElementIndexDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("decodeElementIndex(descriptor:)")));
- (float)decodeFloatElementDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeFloatElement(descriptor:index:)")));
- (id<BiometricSdkKotlinx_serialization_coreDecoder>)decodeInlineElementDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeInlineElement(descriptor:index:)")));
- (int32_t)decodeIntElementDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeIntElement(descriptor:index:)")));
- (int64_t)decodeLongElementDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeLongElement(descriptor:index:)")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (id _Nullable)decodeNullableSerializableElementDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index deserializer:(id<BiometricSdkKotlinx_serialization_coreDeserializationStrategy>)deserializer previousValue:(id _Nullable)previousValue __attribute__((swift_name("decodeNullableSerializableElement(descriptor:index:deserializer:previousValue:)")));

/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
- (BOOL)decodeSequentially __attribute__((swift_name("decodeSequentially()")));
- (id _Nullable)decodeSerializableElementDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index deserializer:(id<BiometricSdkKotlinx_serialization_coreDeserializationStrategy>)deserializer previousValue:(id _Nullable)previousValue __attribute__((swift_name("decodeSerializableElement(descriptor:index:deserializer:previousValue:)")));
- (int16_t)decodeShortElementDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeShortElement(descriptor:index:)")));
- (NSString *)decodeStringElementDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor index:(int32_t)index __attribute__((swift_name("decodeStringElement(descriptor:index:)")));
- (void)endStructureDescriptor:(id<BiometricSdkKotlinx_serialization_coreSerialDescriptor>)descriptor __attribute__((swift_name("endStructure(descriptor:)")));
@property (readonly) BiometricSdkKotlinx_serialization_coreSerializersModule *serializersModule __attribute__((swift_name("serializersModule")));
@end

__attribute__((objc_subclassing_restricted))
__attribute__((swift_name("KotlinNothing")))
@interface BiometricSdkKotlinNothing : BiometricSdkBase
@end


/**
 * @note annotations
 *   kotlinx.serialization.ExperimentalSerializationApi
*/
__attribute__((swift_name("Kotlinx_serialization_coreSerializersModuleCollector")))
@protocol BiometricSdkKotlinx_serialization_coreSerializersModuleCollector
@required
- (void)contextualKClass:(id<BiometricSdkKotlinKClass>)kClass provider:(id<BiometricSdkKotlinx_serialization_coreKSerializer> (^)(NSArray<id<BiometricSdkKotlinx_serialization_coreKSerializer>> *typeArgumentsSerializers))provider __attribute__((swift_name("contextual(kClass:provider:)")));
- (void)contextualKClass:(id<BiometricSdkKotlinKClass>)kClass serializer:(id<BiometricSdkKotlinx_serialization_coreKSerializer>)serializer __attribute__((swift_name("contextual(kClass:serializer:)")));
- (void)polymorphicBaseClass:(id<BiometricSdkKotlinKClass>)baseClass actualClass:(id<BiometricSdkKotlinKClass>)actualClass actualSerializer:(id<BiometricSdkKotlinx_serialization_coreKSerializer>)actualSerializer __attribute__((swift_name("polymorphic(baseClass:actualClass:actualSerializer:)")));
- (void)polymorphicDefaultBaseClass:(id<BiometricSdkKotlinKClass>)baseClass defaultDeserializerProvider:(id<BiometricSdkKotlinx_serialization_coreDeserializationStrategy> _Nullable (^)(NSString * _Nullable className))defaultDeserializerProvider __attribute__((swift_name("polymorphicDefault(baseClass:defaultDeserializerProvider:)"))) __attribute__((deprecated("Deprecated in favor of function with more precise name: polymorphicDefaultDeserializer")));
- (void)polymorphicDefaultDeserializerBaseClass:(id<BiometricSdkKotlinKClass>)baseClass defaultDeserializerProvider:(id<BiometricSdkKotlinx_serialization_coreDeserializationStrategy> _Nullable (^)(NSString * _Nullable className))defaultDeserializerProvider __attribute__((swift_name("polymorphicDefaultDeserializer(baseClass:defaultDeserializerProvider:)")));
- (void)polymorphicDefaultSerializerBaseClass:(id<BiometricSdkKotlinKClass>)baseClass defaultSerializerProvider:(id<BiometricSdkKotlinx_serialization_coreSerializationStrategy> _Nullable (^)(id value))defaultSerializerProvider __attribute__((swift_name("polymorphicDefaultSerializer(baseClass:defaultSerializerProvider:)")));
@end

__attribute__((swift_name("KotlinKDeclarationContainer")))
@protocol BiometricSdkKotlinKDeclarationContainer
@required
@end

__attribute__((swift_name("KotlinKAnnotatedElement")))
@protocol BiometricSdkKotlinKAnnotatedElement
@required
@end


/**
 * @note annotations
 *   kotlin.SinceKotlin(version="1.1")
*/
__attribute__((swift_name("KotlinKClassifier")))
@protocol BiometricSdkKotlinKClassifier
@required
@end

__attribute__((swift_name("KotlinKClass")))
@protocol BiometricSdkKotlinKClass <BiometricSdkKotlinKDeclarationContainer, BiometricSdkKotlinKAnnotatedElement, BiometricSdkKotlinKClassifier>
@required

/**
 * @note annotations
 *   kotlin.SinceKotlin(version="1.1")
*/
- (BOOL)isInstanceValue:(id _Nullable)value __attribute__((swift_name("isInstance(value:)")));
@property (readonly) NSString * _Nullable qualifiedName __attribute__((swift_name("qualifiedName")));
@property (readonly) NSString * _Nullable simpleName __attribute__((swift_name("simpleName")));
@end

#pragma pop_macro("_Nullable_result")
#pragma clang diagnostic pop
NS_ASSUME_NONNULL_END
