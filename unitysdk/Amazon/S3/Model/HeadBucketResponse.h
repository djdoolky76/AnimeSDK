#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::S3 { class LocationType; }
namespace System { class String; }

#define AMAZON_S3_MODEL_HEADBUCKETRESPONSE_GET_ACCESSPOINTALIAS_OFFSET UNITYSDK_OFFSET(0xD6B5B10)
#define AMAZON_S3_MODEL_HEADBUCKETRESPONSE_GET_BUCKETLOCATIONNAME_OFFSET UNITYSDK_OFFSET(0xD6B5B50)
#define AMAZON_S3_MODEL_HEADBUCKETRESPONSE_GET_BUCKETLOCATIONTYPE_OFFSET UNITYSDK_OFFSET(0xD6B5B20)
#define AMAZON_S3_MODEL_HEADBUCKETRESPONSE_GET_BUCKETREGION_OFFSET UNITYSDK_OFFSET(0xD6B5B60)
#define AMAZON_S3_MODEL_HEADBUCKETRESPONSE_ISSETACCESSPOINTALIAS_OFFSET UNITYSDK_OFFSET(0xD6B5B00)
#define AMAZON_S3_MODEL_HEADBUCKETRESPONSE_ISSETBUCKETLOCATIONNAME_OFFSET UNITYSDK_OFFSET(0xD6B5B30)
#define AMAZON_S3_MODEL_HEADBUCKETRESPONSE_ISSETBUCKETLOCATIONTYPE_OFFSET UNITYSDK_OFFSET(0xD6B5A40)
#define AMAZON_S3_MODEL_HEADBUCKETRESPONSE_ISSETBUCKETREGION_OFFSET UNITYSDK_OFFSET(0xD6B5A10)
#define AMAZON_S3_MODEL_HEADBUCKETRESPONSE_SET_ACCESSPOINTALIAS_OFFSET UNITYSDK_OFFSET(0xD6B5AF0)
#define AMAZON_S3_MODEL_HEADBUCKETRESPONSE_SET_BUCKETLOCATIONNAME_OFFSET UNITYSDK_OFFSET(0xD6B5A30)
#define AMAZON_S3_MODEL_HEADBUCKETRESPONSE_SET_BUCKETLOCATIONTYPE_OFFSET UNITYSDK_OFFSET(0xD6B5A00)
#define AMAZON_S3_MODEL_HEADBUCKETRESPONSE_SET_BUCKETREGION_OFFSET UNITYSDK_OFFSET(0xD6B5B40)
#define AMAZON_S3_MODEL_HEADBUCKETRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6B5A20)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int HeadBucketResponse_TypeDefinitionIndex = 53104;

	class HeadBucketResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::LocationType* _bucketLocationType; // 0x28
		::System::String* _bucketLocationName; // 0x30
		::System::String* _bucketRegion; // 0x38
		::System::Nullable_1<::System::Boolean> _accessPointAlias; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADBUCKETRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_BucketLocationType(::Amazon::S3::LocationType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::LocationType*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADBUCKETRESPONSE_SET_BUCKETLOCATIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetBucketRegion()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADBUCKETRESPONSE_ISSETBUCKETREGION_OFFSET))(this);
		}

		::System::Void set_BucketLocationName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADBUCKETRESPONSE_SET_BUCKETLOCATIONNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetBucketLocationType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADBUCKETRESPONSE_ISSETBUCKETLOCATIONTYPE_OFFSET))(this);
		}

		::System::Void set_AccessPointAlias(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADBUCKETRESPONSE_SET_ACCESSPOINTALIAS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetAccessPointAlias()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADBUCKETRESPONSE_ISSETACCESSPOINTALIAS_OFFSET))(this);
		}

		::System::Boolean get_AccessPointAlias()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADBUCKETRESPONSE_GET_ACCESSPOINTALIAS_OFFSET))(this);
		}

		::Amazon::S3::LocationType* get_BucketLocationType()
		{
			return ((::Amazon::S3::LocationType*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADBUCKETRESPONSE_GET_BUCKETLOCATIONTYPE_OFFSET))(this);
		}

		::System::Boolean IsSetBucketLocationName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADBUCKETRESPONSE_ISSETBUCKETLOCATIONNAME_OFFSET))(this);
		}

		::System::Void set_BucketRegion(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADBUCKETRESPONSE_SET_BUCKETREGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_BucketLocationName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADBUCKETRESPONSE_GET_BUCKETLOCATIONNAME_OFFSET))(this);
		}

		::System::String* get_BucketRegion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADBUCKETRESPONSE_GET_BUCKETREGION_OFFSET))(this);
		}
	};
}
