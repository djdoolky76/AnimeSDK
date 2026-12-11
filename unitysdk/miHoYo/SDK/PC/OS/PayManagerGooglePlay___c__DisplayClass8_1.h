#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class Alert_OnAlertDelegate; }
namespace MiHoYo::SDK { class NetworkResponseModelEx; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelCheckoutResult; }
namespace UnityEngine { class Coroutine; }

#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_1__CTOR_OFFSET UNITYSDK_OFFSET(0x140AEFF0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_1__PAY_B__2_OFFSET UNITYSDK_OFFSET(0x140AF1A0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_1__PAY_B__3_OFFSET UNITYSDK_OFFSET(0x140AF240)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_1__PAY_B__5_OFFSET UNITYSDK_OFFSET(0x140AF140)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int PayManagerGooglePlay___c__DisplayClass8_1_TypeDefinitionIndex = 45350;

	class PayManagerGooglePlay___c__DisplayClass8_1 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::NetworkResponseModelEx* createOrderResponse; // 0x10
		::UnityEngine::Coroutine* openingUI; // 0x18
		::System::Object* CS___8__locals1; // 0x20
		::MiHoYo::SDK::Alert_OnAlertDelegate* callback; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_1__CTOR_OFFSET))(this);
		}

		::System::Void _Pay_b__5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_1__PAY_B__5_OFFSET))(this);
		}

		::System::Void _Pay_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_1__PAY_B__2_OFFSET))(this);
		}

		::System::Void _Pay_b__3(::MiHoYo::SDK::PC::OS::HoYoChannelCheckoutResult* A235C17CE489A633)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelCheckoutResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_1__PAY_B__3_OFFSET))(this, A235C17CE489A633);
		}
	};
}
