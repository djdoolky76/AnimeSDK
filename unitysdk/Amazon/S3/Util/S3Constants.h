#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AMAZON_S3_UTIL_S3CONSTANTS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7D1370)

namespace Amazon::S3::Util
{
	inline static constexpr unsigned int S3Constants_TypeDefinitionIndex = 53851;

	class S3Constants : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_AmzHeaderTaggingDirective()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3718, 2);
		}
		static ::System::String** StaticGet_AmzHeaderIfMatchLastModifiedTime()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3720, 2);
		}
		static ::System::String** StaticGet_AmzHeaderBucketKeyEnabled()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3728, 2);
		}
		static ::System::String** StaticGet_AmzHeaderTaggingCount()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3730, 2);
		}
		static ::System::String** StaticGet_AmzHeaderExpectedBucketOwner()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3738, 2);
		}
		static ::System::String** StaticGet_AmzHeaderChecksumType()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3740, 2);
		}
		static ::System::String** StaticGet_PostFormDataSecurityToken()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3748, 2);
		}
		static ::System::String** StaticGet_PostFormDataXAmzCredential()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3750, 2);
		}
		static ::System::String** StaticGet_PostFormDataSignature()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3758, 2);
		}
		static ::System::String** StaticGet_PostFormDataStatus()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3760, 2);
		}
		static ::System::String** StaticGet_AmzHeaderSkipDestinationValidation()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3768, 2);
		}
		static ::System::String** StaticGet_AmzHeaderIfMatchSize()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3770, 2);
		}
		static ::System::String** StaticGet_AmzHeaderRequestCharged()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3778, 2);
		}
		static ::System::String** StaticGet_PostFormDataRedirect()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3780, 2);
		}
		static ::System::String** StaticGet_PostFormDataContentType()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3788, 2);
		}
		static ::System::String** StaticGet_AmzHeaderRequestPayer()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3790, 2);
		}
		static ::System::String** StaticGet_AmzHeaderExpectedSourceBucketOwner()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3798, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_GetObjectExtraSubResources()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x37A0, 2);
		}
		static ::System::String** StaticGet_PostFormDataAccessKeyId()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x37A8, 2);
		}
		static ::System::String** StaticGet_AmzHeaderRestoreOutputPath()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x37B0, 2);
		}
		static ::System::String** StaticGet_AmzHeaderChecksumAlgorithm()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x37B8, 2);
		}
		static ::System::String** StaticGet_PostFormDataPolicy()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x37C0, 2);
		}
		static ::System::String** StaticGet_AmzHeaderSdkChecksumAlgorithm()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x37C8, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_MetadataDirectives()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x37D0, 2);
		}
		static ::System::String** StaticGet_PostFormDataXAmzDate()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x37D8, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_BucketVersions()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x37E0, 2);
		}
		static ::System::String** StaticGet_AmzHeaderArchiveStatus()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x37E8, 2);
		}
		static ::System::String** StaticGet_PostFormDataMetaPrefix()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x37F0, 2);
		}
		static ::System::String** StaticGet_PostFormDataXAmzSignature()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x37F8, 2);
		}
		static ::System::String** StaticGet_AmzHeaderIfMatchInitiatedTime()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3800, 2);
		}
		static ::System::String** StaticGet_AmzHeaderChecksumMode()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3808, 2);
		}
		static ::System::String** StaticGet_PostFormDataObjectKey()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3810, 2);
		}
		static ::System::String** StaticGet_PostFormDataXAmzPrefix()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3818, 2);
		}
		static ::System::String** StaticGet_AmzHeaderTagging()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3820, 2);
		}
		static ::System::String** StaticGet_PostFormDataAcl()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3828, 2);
		}
		static ::System::String** StaticGet_PostFormDataXAmzAlgorithm()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3830, 2);
		}
		static ::System::String** StaticGet_AmzHeaderMultipartPartsCount()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3838, 2);
		}
		static ::System::String** StaticGet_AmzOptionalObjectAttributes()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x3840, 2);
		}
		static ::System::Int64* StaticGet_MinPartSize()
		{
			return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(S3Constants_TypeDefinitionIndex)->GetStaticField(0x290, 1);
		}
		// static const ::System::Int32 PutObjectDefaultTimeout = 0x124F80; // 0x0
		// static const ::System::Int32 MaxNumberOfParts = 0x2710; // 0x0
		// static const ::System::Int32 DefaultBufferSize = 0x2000; // 0x0
		// static const ::System::String* S3DefaultEndpoint; // 0x0
		// static const ::System::String* S3AlternateDefaultEndpoint; // 0x0
		// static const ::System::Int32 MinBucketLength = 0x3; // 0x0
		// static const ::System::Int32 MaxBucketLength = 0x3F; // 0x0
		// static const ::System::Int32 MULTIPLE_OBJECT_DELETE_LIMIT = 0x3E8; // 0x0
		// static const ::System::String* AmzGrantHeaderRead; // 0x0
		// static const ::System::String* AmzGrantHeaderWrite; // 0x0
		// static const ::System::String* AmzGrantHeaderReadAcp; // 0x0
		// static const ::System::String* AmzGrantHeaderWriteAcp; // 0x0
		// static const ::System::String* AmzGrantHeaderRestoreObject; // 0x0
		// static const ::System::String* AmzGrantHeaderFullControl; // 0x0
		// static const ::System::String* EncryptionInstructionfileSuffix; // 0x0
		// static const ::System::String* EncryptionInstructionfileSuffixV2; // 0x0
		// static const ::System::String* REGION_US_EAST_1; // 0x0
		// static const ::System::String* REGION_EU_WEST_1; // 0x0
		// static const ::System::String* VersioningOff; // 0x0
		// static const ::System::String* VersioningSuspended; // 0x0
		// static const ::System::String* VersioningEnabled; // 0x0
		// static const ::System::String* NoSuchBucketPolicy; // 0x0
		// static const ::System::String* NoSuchWebsiteConfiguration; // 0x0
		// static const ::System::String* NoSuchLifecycleConfiguration; // 0x0
		// static const ::System::String* NoSuchCORSConfiguration; // 0x0
		// static const ::System::String* S3RequestXmlNamespace; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3CONSTANTS__CCTOR_OFFSET))();
		}
	};
}
