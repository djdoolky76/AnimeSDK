#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/HttpStatusCode.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_GETHEADRESPONSE_GET_HEADERVALUE_OFFSET UNITYSDK_OFFSET(0xD712E50)
#define AMAZON_S3_GETHEADRESPONSE_GET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0xD712E40)
#define AMAZON_S3_GETHEADRESPONSE_SET_HEADERVALUE_OFFSET UNITYSDK_OFFSET(0xD712E60)
#define AMAZON_S3_GETHEADRESPONSE_SET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0xD712E30)
#define AMAZON_S3_GETHEADRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD712E20)

namespace Amazon::S3
{
	inline static constexpr unsigned int GetHeadResponse_TypeDefinitionIndex = 53363;

	class GetHeadResponse : public ::System::Object
	{
	public:
		::System::String* _HeaderValue_k__BackingField; // 0x10
		::System::Nullable_1<::System::Net::HttpStatusCode> _StatusCode_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_GETHEADRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_StatusCode(::System::Nullable_1<::System::Net::HttpStatusCode> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Net::HttpStatusCode>))((::PBYTE)hIl2Cpp + AMAZON_S3_GETHEADRESPONSE_SET_STATUSCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Nullable_1<::System::Net::HttpStatusCode> get_StatusCode()
		{
			return ((::System::Nullable_1<::System::Net::HttpStatusCode>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_GETHEADRESPONSE_GET_STATUSCODE_OFFSET))(this);
		}

		::System::String* get_HeaderValue()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_GETHEADRESPONSE_GET_HEADERVALUE_OFFSET))(this);
		}

		::System::Void set_HeaderValue(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_GETHEADRESPONSE_SET_HEADERVALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
