#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_REQUESTPAYMENTCONFIGURATION_GET_PAYER_OFFSET UNITYSDK_OFFSET(0xD764250)
#define AMAZON_S3_MODEL_REQUESTPAYMENTCONFIGURATION_ISSETPAYER_OFFSET UNITYSDK_OFFSET(0xD764240)
#define AMAZON_S3_MODEL_REQUESTPAYMENTCONFIGURATION_SET_PAYER_OFFSET UNITYSDK_OFFSET(0xD764230)
#define AMAZON_S3_MODEL_REQUESTPAYMENTCONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD764220)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int RequestPaymentConfiguration_TypeDefinitionIndex = 53568;

	class RequestPaymentConfiguration : public ::System::Object
	{
	public:
		::System::String* payer; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REQUESTPAYMENTCONFIGURATION__CTOR_OFFSET))(this);
		}

		::System::Void set_Payer(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REQUESTPAYMENTCONFIGURATION_SET_PAYER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetPayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REQUESTPAYMENTCONFIGURATION_ISSETPAYER_OFFSET))(this);
		}

		::System::String* get_Payer()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REQUESTPAYMENTCONFIGURATION_GET_PAYER_OFFSET))(this);
		}
	};
}
