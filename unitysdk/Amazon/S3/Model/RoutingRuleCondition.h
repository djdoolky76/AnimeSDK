#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_ROUTINGRULECONDITION_GET_HTTPERRORCODERETURNEDEQUALS_OFFSET UNITYSDK_OFFSET(0xD783910)
#define AMAZON_S3_MODEL_ROUTINGRULECONDITION_GET_KEYPREFIXEQUALS_OFFSET UNITYSDK_OFFSET(0xD7838D0)
#define AMAZON_S3_MODEL_ROUTINGRULECONDITION_ISSETHTTPERRORCODERETURNEDEQUALS_OFFSET UNITYSDK_OFFSET(0xD71E870)
#define AMAZON_S3_MODEL_ROUTINGRULECONDITION_ISSETKEYPREFIXEQUALS_OFFSET UNITYSDK_OFFSET(0xD71E880)
#define AMAZON_S3_MODEL_ROUTINGRULECONDITION_SET_HTTPERRORCODERETURNEDEQUALS_OFFSET UNITYSDK_OFFSET(0xD7838E0)
#define AMAZON_S3_MODEL_ROUTINGRULECONDITION_SET_KEYPREFIXEQUALS_OFFSET UNITYSDK_OFFSET(0xD7838F0)
#define AMAZON_S3_MODEL_ROUTINGRULECONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xD783900)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int RoutingRuleCondition_TypeDefinitionIndex = 53674;

	class RoutingRuleCondition : public ::System::Object
	{
	public:
		::System::String* keyPrefixEquals; // 0x10
		::System::String* httpErrorCodeReturnedEquals; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ROUTINGRULECONDITION__CTOR_OFFSET))(this);
		}

		::System::String* get_KeyPrefixEquals()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ROUTINGRULECONDITION_GET_KEYPREFIXEQUALS_OFFSET))(this);
		}

		::System::Void set_HttpErrorCodeReturnedEquals(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ROUTINGRULECONDITION_SET_HTTPERRORCODERETURNEDEQUALS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetHttpErrorCodeReturnedEquals()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ROUTINGRULECONDITION_ISSETHTTPERRORCODERETURNEDEQUALS_OFFSET))(this);
		}

		::System::Void set_KeyPrefixEquals(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ROUTINGRULECONDITION_SET_KEYPREFIXEQUALS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetKeyPrefixEquals()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ROUTINGRULECONDITION_ISSETKEYPREFIXEQUALS_OFFSET))(this);
		}

		::System::String* get_HttpErrorCodeReturnedEquals()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ROUTINGRULECONDITION_GET_HTTPERRORCODERETURNEDEQUALS_OFFSET))(this);
		}
	};
}
