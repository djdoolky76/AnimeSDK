#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/HttpStatusCode.h"
#include "unitysdk/System/Object.h"

namespace Amazon { class RegionEndpoint; }
namespace Amazon::Runtime { class AmazonServiceException; }
namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime { class ImmutableCredentials; }
namespace Amazon::Runtime::Internal::Util { template <typename T1, typename T2> class LruCache_2; }
namespace Amazon::S3 { class AmazonS3Client; }
namespace Amazon::S3::Util { class AmazonS3Uri; }
namespace System { class String; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_S3_UTIL_BUCKETREGIONDETECTOR_CHECKREGIONANDUPDATECACHE_OFFSET UNITYSDK_OFFSET(0xD76D7A0)
#define AMAZON_S3_UTIL_BUCKETREGIONDETECTOR_DETECTMISMATCHWITHHEADBUCKETFALLBACKASYNC_OFFSET UNITYSDK_OFFSET(0xD76E740)
#define AMAZON_S3_UTIL_BUCKETREGIONDETECTOR_GETBUCKETREGIONNOPIPELINEASYNC_OFFSET UNITYSDK_OFFSET(0xD76DD20)
#define AMAZON_S3_UTIL_BUCKETREGIONDETECTOR_GETCORRECTREGION_1_OFFSET UNITYSDK_OFFSET(0xD76DE50)
#define AMAZON_S3_UTIL_BUCKETREGIONDETECTOR_GETCORRECTREGION_OFFSET UNITYSDK_OFFSET(0xD76D900)
#define AMAZON_S3_UTIL_BUCKETREGIONDETECTOR_GETHEADBUCKETPRESIGNEDURL_OFFSET UNITYSDK_OFFSET(0xD76DEE0)
#define AMAZON_S3_UTIL_BUCKETREGIONDETECTOR_GETUSEAST1CLIENTFROMCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD76DB30)
#define AMAZON_S3_UTIL_BUCKETREGIONDETECTOR_GET_BUCKETREGIONCACHE_OFFSET UNITYSDK_OFFSET(0xD76E700)
#define AMAZON_S3_UTIL_BUCKETREGIONDETECTOR_SET_BUCKETREGIONCACHE_OFFSET UNITYSDK_OFFSET(0xD76E610)
#define AMAZON_S3_UTIL_BUCKETREGIONDETECTOR__CCTOR_OFFSET UNITYSDK_OFFSET(0xD76E670)

namespace Amazon::S3::Util
{
	inline static constexpr unsigned int BucketRegionDetector_TypeDefinitionIndex = 53599;

	class BucketRegionDetector : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::Internal::Util::LruCache_2<::System::String*, ::Amazon::RegionEndpoint*>** StaticGet__BucketRegionCache_k__BackingField()
		{
			return (::Amazon::Runtime::Internal::Util::LruCache_2<::System::String*, ::Amazon::RegionEndpoint*>**)Il2CppClass::FromTypeDefinitionIndex(BucketRegionDetector_TypeDefinitionIndex)->GetStaticField(0x41B0, 2);
		}
		// static const ::System::Int32 BucketRegionCacheMaxEntries = 0x12C; // 0x0
		// static const ::System::String* AuthorizationHeaderMalformedErrorCode; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_BUCKETREGIONDETECTOR__CCTOR_OFFSET))();
		}

		static ::System::String* CheckRegionAndUpdateCache(::Amazon::S3::Util::AmazonS3Uri* E43D9151DCDC0385, ::System::String* AD8724E38C4EBC44)
		{
			return ((::System::String*(*)(::Amazon::S3::Util::AmazonS3Uri*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_BUCKETREGIONDETECTOR_CHECKREGIONANDUPDATECACHE_OFFSET))(E43D9151DCDC0385, AD8724E38C4EBC44);
		}

		static ::System::String* GetCorrectRegion(::Amazon::S3::Util::AmazonS3Uri* E43D9151DCDC0385, ::Amazon::Runtime::AmazonServiceException* E55FD090E2CB65E3)
		{
			return ((::System::String*(*)(::Amazon::S3::Util::AmazonS3Uri*, ::Amazon::Runtime::AmazonServiceException*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_BUCKETREGIONDETECTOR_GETCORRECTREGION_OFFSET))(E43D9151DCDC0385, E55FD090E2CB65E3);
		}

		static ::Amazon::S3::AmazonS3Client* GetUsEast1ClientFromCredentials(::Amazon::Runtime::ImmutableCredentials* FA6700F80303945A)
		{
			return ((::Amazon::S3::AmazonS3Client*(*)(::Amazon::Runtime::ImmutableCredentials*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_BUCKETREGIONDETECTOR_GETUSEAST1CLIENTFROMCREDENTIALS_OFFSET))(FA6700F80303945A);
		}

		static ::System::Threading::Tasks::Task_1<::System::String*>* GetBucketRegionNoPipelineAsync(::System::String* B6DEB5B9BB547BF8, ::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::System::Threading::Tasks::Task_1<::System::String*>*(*)(::System::String*, ::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_BUCKETREGIONDETECTOR_GETBUCKETREGIONNOPIPELINEASYNC_OFFSET))(B6DEB5B9BB547BF8, FFE2F5472A24538E);
		}

		static ::System::String* GetCorrectRegion_1(::Amazon::S3::Util::AmazonS3Uri* E43D9151DCDC0385, ::System::Net::HttpStatusCode B8E69FFABA07E0C5, ::System::String* E79FB0ABB625C7CC)
		{
			return ((::System::String*(*)(::Amazon::S3::Util::AmazonS3Uri*, ::System::Net::HttpStatusCode, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_BUCKETREGIONDETECTOR_GETCORRECTREGION_1_OFFSET))(E43D9151DCDC0385, B8E69FFABA07E0C5, E79FB0ABB625C7CC);
		}

		static ::System::String* GetHeadBucketPreSignedUrl(::System::String* B6DEB5B9BB547BF8, ::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::System::String*(*)(::System::String*, ::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_BUCKETREGIONDETECTOR_GETHEADBUCKETPRESIGNEDURL_OFFSET))(B6DEB5B9BB547BF8, FFE2F5472A24538E);
		}

		static ::System::Void set_BucketRegionCache(::Amazon::Runtime::Internal::Util::LruCache_2<::System::String*, ::Amazon::RegionEndpoint*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::Util::LruCache_2<::System::String*, ::Amazon::RegionEndpoint*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_BUCKETREGIONDETECTOR_SET_BUCKETREGIONCACHE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::Runtime::Internal::Util::LruCache_2<::System::String*, ::Amazon::RegionEndpoint*>* get_BucketRegionCache()
		{
			return ((::Amazon::Runtime::Internal::Util::LruCache_2<::System::String*, ::Amazon::RegionEndpoint*>*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_BUCKETREGIONDETECTOR_GET_BUCKETREGIONCACHE_OFFSET))();
		}

		static ::System::Threading::Tasks::Task_1<::System::String*>* DetectMismatchWithHeadBucketFallbackAsync(::Amazon::S3::Util::AmazonS3Uri* E43D9151DCDC0385, ::Amazon::Runtime::AmazonServiceException* E55FD090E2CB65E3, ::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::System::Threading::Tasks::Task_1<::System::String*>*(*)(::Amazon::S3::Util::AmazonS3Uri*, ::Amazon::Runtime::AmazonServiceException*, ::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_BUCKETREGIONDETECTOR_DETECTMISMATCHWITHHEADBUCKETFALLBACKASYNC_OFFSET))(E43D9151DCDC0385, E55FD090E2CB65E3, FFE2F5472A24538E);
		}
	};
}
