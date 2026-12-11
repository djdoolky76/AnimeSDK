#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::Console::UI::OS { class ConsoleAgeGateTeenParentalConsentDialog; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTDIALOG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13EFE450)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTDIALOG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13EFE490)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTDIALOG___C__SHOW_B__56_0_OFFSET UNITYSDK_OFFSET(0x13EFE4A0)

namespace MiHoYo::SDK::Console::UI::OS
{
	inline static constexpr unsigned int ConsoleAgeGateTeenParentalConsentDialog___c_TypeDefinitionIndex = 44273;

	class ConsoleAgeGateTeenParentalConsentDialog___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ConsoleAgeGateTeenParentalConsentDialog___c_TypeDefinitionIndex)->GetStaticField(0x24048, 2);
		}
		static ::System::Action_1<::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateTeenParentalConsentDialog*>** StaticGet___9__56_0()
		{
			return (::System::Action_1<::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateTeenParentalConsentDialog*>**)Il2CppClass::FromTypeDefinitionIndex(ConsoleAgeGateTeenParentalConsentDialog___c_TypeDefinitionIndex)->GetStaticField(0x24050, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTDIALOG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTDIALOG___C__CTOR_OFFSET))(this);
		}

		::System::Void _Show_b__56_0(::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateTeenParentalConsentDialog* F08AB9117EBA5BD1)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateTeenParentalConsentDialog*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTDIALOG___C__SHOW_B__56_0_OFFSET))(this, F08AB9117EBA5BD1);
		}
	};
}
