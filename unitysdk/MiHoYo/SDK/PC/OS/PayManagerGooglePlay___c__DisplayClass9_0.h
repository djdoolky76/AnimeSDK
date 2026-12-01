#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class NetworkResponseModelEx; }
namespace MiHoYo::SDK::PC::OS { class GooglePlayBillingPayInfo; }
namespace MiHoYo::SDK::PC::OS { class PayManagerGooglePlay; }
namespace System { class Action; }

#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS9_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1D62A4E0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS9_0__VERIFYORDER_B__0_OFFSET UNITYSDK_OFFSET(0x1D62DA30)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS9_0__VERIFYORDER_B__1_OFFSET UNITYSDK_OFFSET(0x1D62E080)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int PayManagerGooglePlay___c__DisplayClass9_0_TypeDefinitionIndex = 20595;

	class PayManagerGooglePlay___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* payInfo; // 0x10
		::System::Action* __9__1; // 0x18
		::MiHoYo::SDK::PC::OS::PayManagerGooglePlay* __4__this; // 0x20
		::System::Boolean isSlient; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS9_0__CTOR_OFFSET))(this);
		}

		::System::Void _VerifyOrder_b__0(::MiHoYo::SDK::NetworkResponseModelEx* verifyResponse)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::NetworkResponseModelEx*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS9_0__VERIFYORDER_B__0_OFFSET))(this, verifyResponse);
		}

		::System::Void _VerifyOrder_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY___C__DISPLAYCLASS9_0__VERIFYORDER_B__1_OFFSET))(this);
		}
	};
}
