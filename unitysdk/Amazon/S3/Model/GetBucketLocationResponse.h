#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3 { class S3Region; }
namespace System { class String; }

#define AMAZON_S3_MODEL_GETBUCKETLOCATIONRESPONSE_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0xD6B16F0)
#define AMAZON_S3_MODEL_GETBUCKETLOCATIONRESPONSE_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0xD6B1820)
#define AMAZON_S3_MODEL_GETBUCKETLOCATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6B1810)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketLocationResponse_TypeDefinitionIndex = 53075;

	class GetBucketLocationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::String* location; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETLOCATIONRESPONSE__CTOR_OFFSET))(this);
		}

		::Amazon::S3::S3Region* get_Location()
		{
			return ((::Amazon::S3::S3Region*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETLOCATIONRESPONSE_GET_LOCATION_OFFSET))(this);
		}

		::System::Void set_Location(::Amazon::S3::S3Region* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::S3Region*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETLOCATIONRESPONSE_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
