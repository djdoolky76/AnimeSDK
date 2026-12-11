#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::PC::OS { class GooglePlayBillingPayInfo; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelProductsResult; }

#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS13_2__CHECKENTITLEMENTS_B__1_OFFSET UNITYSDK_OFFSET(0x140B0740)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS13_2__CTOR_OFFSET UNITYSDK_OFFSET(0x140B0730)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int PayManagerGooglePlay___c__DisplayClass13_2_TypeDefinitionIndex = 45357;

	class PayManagerGooglePlay___c__DisplayClass13_2 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* payInfo; // 0x10
		::System::Object* CS___8__locals2; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS13_2__CTOR_OFFSET))(this);
		}

		::System::Void _CheckEntitlements_b__1(::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS13_2__CHECKENTITLEMENTS_B__1_OFFSET))(this, A936280392CF0003);
		}
	};
}
