#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_SDK_COMMON_STRINGUTILS_GENERATEHIGHTTEXT_OFFSET UNITYSDK_OFFSET(0x13DCB660)
#define MIHOYO_SDK_COMMON_STRINGUTILS_GETCOLOREDTEXT_OFFSET UNITYSDK_OFFSET(0x13DCB8D0)
#define MIHOYO_SDK_COMMON_STRINGUTILS_SAFEFORMATNOTCSHARPSTANDARDSTRING_OFFSET UNITYSDK_OFFSET(0x13D86340)
#define MIHOYO_SDK_COMMON_STRINGUTILS_SAFEFORMATSTRING_OFFSET UNITYSDK_OFFSET(0x13D97750)
#define MIHOYO_SDK_COMMON_STRINGUTILS_SAFEFORMAT_OFFSET UNITYSDK_OFFSET(0x13DCB820)

namespace MiHoYo::SDK::Common
{
	inline static constexpr unsigned int StringUtils_TypeDefinitionIndex = 43764;

	class StringUtils : public ::System::Object
	{
	public:
		// static const ::System::String* LOG_EVENT_STRING_FORMAT_FAILED; // 0x0

		static ::System::String* GenerateHightText(::System::String* E82EDB15B6C516A7, ::System::String* A2844BA7B3ADC246)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_COMMON_STRINGUTILS_GENERATEHIGHTTEXT_OFFSET))(E82EDB15B6C516A7, A2844BA7B3ADC246);
		}

		static ::System::String* SafeFormatString(::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::String*(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_COMMON_STRINGUTILS_SAFEFORMATSTRING_OFFSET))(FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::String* SafeFormat(::System::String* F22670B3559BDFB6, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::String*(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_COMMON_STRINGUTILS_SAFEFORMAT_OFFSET))(F22670B3559BDFB6, B16B01AD73B7A9C7);
		}

		static ::System::String* GetColoredText(::System::String* EE7BAD7D08F5004D, ::System::String* B6EDC83CDA48F694, ::System::String* E2C063685E19A26D)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_COMMON_STRINGUTILS_GETCOLOREDTEXT_OFFSET))(EE7BAD7D08F5004D, B6EDC83CDA48F694, E2C063685E19A26D);
		}

		static ::System::String* SafeFormatNotCSharpStandardString(::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::String*(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_COMMON_STRINGUTILS_SAFEFORMATNOTCSHARPSTANDARDSTRING_OFFSET))(FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}
	};
}
