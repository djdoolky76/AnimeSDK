#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_PUTBUCKETRESPONSE_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0xD6CC2E0)
#define AMAZON_S3_MODEL_PUTBUCKETRESPONSE_ISSETLOCATION_OFFSET UNITYSDK_OFFSET(0xD6CC310)
#define AMAZON_S3_MODEL_PUTBUCKETRESPONSE_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0xD6CC300)
#define AMAZON_S3_MODEL_PUTBUCKETRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6CC2F0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutBucketResponse_TypeDefinitionIndex = 53209;

	class PutBucketResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::String* _location; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETRESPONSE__CTOR_OFFSET))(this);
		}

		::System::String* get_Location()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETRESPONSE_GET_LOCATION_OFFSET))(this);
		}

		::System::Void set_Location(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETRESPONSE_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetLocation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETRESPONSE_ISSETLOCATION_OFFSET))(this);
		}
	};
}
