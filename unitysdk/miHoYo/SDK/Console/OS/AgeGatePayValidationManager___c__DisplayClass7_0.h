#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::Console::OS { class AgeGatePayValidationManager; }
namespace MiHoYo::SDK::UI::OS { class IAgeGateGeneralErrorDialog; }

#define MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER___C__DISPLAYCLASS7_0__CREATEBRPAYMENTBLOCKEDDIALOG_B__1_OFFSET UNITYSDK_OFFSET(0x13DB2250)
#define MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER___C__DISPLAYCLASS7_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13DB2240)

namespace MiHoYo::SDK::Console::OS
{
	inline static constexpr unsigned int AgeGatePayValidationManager___c__DisplayClass7_0_TypeDefinitionIndex = 43694;

	class AgeGatePayValidationManager___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::Console::OS::AgeGatePayValidationManager* __4__this; // 0x10
		::MiHoYo::SDK::UI::OS::IAgeGateGeneralErrorDialog* d; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER___C__DISPLAYCLASS7_0__CTOR_OFFSET))(this);
		}

		::System::Void _CreateBrPaymentBlockedDialog_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER___C__DISPLAYCLASS7_0__CREATEBRPAYMENTBLOCKEDDIALOG_B__1_OFFSET))(this);
		}
	};
}
