#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class RequestPayer; }

#define AMAZON_S3_TRANSFER_BASEUPLOADREQUEST_GET_REQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD71AC30)
#define AMAZON_S3_TRANSFER_BASEUPLOADREQUEST_SET_REQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD71AC40)
#define AMAZON_S3_TRANSFER_BASEUPLOADREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD71AC20)

namespace Amazon::S3::Transfer
{
	inline static constexpr unsigned int BaseUploadRequest_TypeDefinitionIndex = 53384;

	class BaseUploadRequest : public ::System::Object
	{
	public:
		::Amazon::S3::RequestPayer* requestPayer; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_BASEUPLOADREQUEST__CTOR_OFFSET))(this);
		}

		::Amazon::S3::RequestPayer* get_RequestPayer()
		{
			return ((::Amazon::S3::RequestPayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_BASEUPLOADREQUEST_GET_REQUESTPAYER_OFFSET))(this);
		}

		::System::Void set_RequestPayer(::Amazon::S3::RequestPayer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RequestPayer*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_BASEUPLOADREQUEST_SET_REQUESTPAYER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
