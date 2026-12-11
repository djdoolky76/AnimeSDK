#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/Alert_AlertResult.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class AccountModel; }
namespace MiHoYo::SDK { class Alert_OnAlertDelegate; }
namespace MiHoYo::SDK { class NetworkResponseModelEx; }
namespace MiHoYo::SDK::PC::OS { class GooglePlayBillingPayInfo; }
namespace MiHoYo::SDK::PC::OS { class PayManagerGooglePlay; }
namespace System { class Action; }

#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_0__CTOR_OFFSET UNITYSDK_OFFSET(0x140ADDE0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_0__PAY_B__0_OFFSET UNITYSDK_OFFSET(0x140AE7F0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_0__PAY_B__1_OFFSET UNITYSDK_OFFSET(0x140AF030)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_0__PAY_B__4_OFFSET UNITYSDK_OFFSET(0x140AF000)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_0__PAY_B__6_OFFSET UNITYSDK_OFFSET(0x140AF0D0)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int PayManagerGooglePlay___c__DisplayClass8_0_TypeDefinitionIndex = 45349;

	class PayManagerGooglePlay___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::Alert_OnAlertDelegate* __9__1; // 0x10
		::System::Action* __9__4; // 0x18
		::MiHoYo::SDK::Alert_OnAlertDelegate* __9__6; // 0x20
		::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* gamePayInfo; // 0x28
		::MiHoYo::SDK::PC::OS::PayManagerGooglePlay* __4__this; // 0x30
		::MiHoYo::SDK::AccountModel* accountModel; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_0__CTOR_OFFSET))(this);
		}

		::System::Void _Pay_b__0(::MiHoYo::SDK::NetworkResponseModelEx* B8D7556B15773F8A)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::NetworkResponseModelEx*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_0__PAY_B__0_OFFSET))(this, B8D7556B15773F8A);
		}

		::System::Void _Pay_b__4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_0__PAY_B__4_OFFSET))(this);
		}

		::System::Void _Pay_b__1(::MiHoYo::SDK::Alert_AlertResult BB6A92696D4A6A9B)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Alert_AlertResult))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_0__PAY_B__1_OFFSET))(this, BB6A92696D4A6A9B);
		}

		::System::Void _Pay_b__6(::MiHoYo::SDK::Alert_AlertResult BB6A92696D4A6A9B)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Alert_AlertResult))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_0__PAY_B__6_OFFSET))(this, BB6A92696D4A6A9B);
		}
	};
}
