#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class AccountModel; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelEntitlementsResult; }
namespace MiHoYo::SDK::PC::OS { class PayManagerGooglePlay; }

#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS13_0__CHECKENTITLEMENTS_B__0_OFFSET UNITYSDK_OFFSET(0x140B0300)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS13_0__CTOR_OFFSET UNITYSDK_OFFSET(0x140AC3F0)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int PayManagerGooglePlay___c__DisplayClass13_0_TypeDefinitionIndex = 45355;

	class PayManagerGooglePlay___c__DisplayClass13_0 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::AccountModel* account; // 0x10
		::MiHoYo::SDK::PC::OS::PayManagerGooglePlay* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS13_0__CTOR_OFFSET))(this);
		}

		::System::Void _CheckEntitlements_b__0(::MiHoYo::SDK::PC::OS::HoYoChannelEntitlementsResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelEntitlementsResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS13_0__CHECKENTITLEMENTS_B__0_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
