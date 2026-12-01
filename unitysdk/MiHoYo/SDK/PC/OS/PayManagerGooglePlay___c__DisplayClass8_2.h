#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class Alert_OnAlertDelegate; }

#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_2__CTOR_OFFSET UNITYSDK_OFFSET(0x1D62D950)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_2__PAY_B__7_OFFSET UNITYSDK_OFFSET(0x1D62D960)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int PayManagerGooglePlay___c__DisplayClass8_2_TypeDefinitionIndex = 20594;

	template <typename T1, typename T2>
	class PayManagerGooglePlay___c__DisplayClass8_2 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::Alert_OnAlertDelegate* exitCallback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_2__CTOR_OFFSET))(this);
		}

		::System::Void _Pay_b__7()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS8_2__PAY_B__7_OFFSET))(this);
		}
	};
}
