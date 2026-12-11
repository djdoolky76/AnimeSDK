#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::Console::UI::OS { class ConsoleAgeGateTeenParentalConsentSentDialog; }
namespace System { class String; }

#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG___C__DISPLAYCLASS37_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14029460)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG___C__DISPLAYCLASS37_0__SHOW_B__0_OFFSET UNITYSDK_OFFSET(0x14029EE0)

namespace MiHoYo::SDK::Console::UI::OS
{
	inline static constexpr unsigned int ConsoleAgeGateTeenParentalConsentSentDialog___c__DisplayClass37_0_TypeDefinitionIndex = 45001;

	class ConsoleAgeGateTeenParentalConsentSentDialog___c__DisplayClass37_0 : public ::System::Object
	{
	public:
		::System::String* email; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG___C__DISPLAYCLASS37_0__CTOR_OFFSET))(this);
		}

		::System::Void _Show_b__0(::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateTeenParentalConsentSentDialog* F08AB9117EBA5BD1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateTeenParentalConsentSentDialog*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTSENTDIALOG___C__DISPLAYCLASS37_0__SHOW_B__0_OFFSET))(this, F08AB9117EBA5BD1);
		}
	};
}
