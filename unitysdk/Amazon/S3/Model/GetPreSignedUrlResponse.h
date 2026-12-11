#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_GETPRESIGNEDURLRESPONSE_GET_URL_OFFSET UNITYSDK_OFFSET(0xD78F0E0)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLRESPONSE_SET_URL_OFFSET UNITYSDK_OFFSET(0xD78F0D0)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD78F0C0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetPreSignedUrlResponse_TypeDefinitionIndex = 53700;

	class GetPreSignedUrlResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::String* _Url_k__BackingField; // 0x28

		::System::Void _ctor(::System::String* F5A00129B31EBC0C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLRESPONSE__CTOR_OFFSET))(this, F5A00129B31EBC0C);
		}

		::System::Void set_Url(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLRESPONSE_SET_URL_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Url()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLRESPONSE_GET_URL_OFFSET))(this);
		}
	};
}
