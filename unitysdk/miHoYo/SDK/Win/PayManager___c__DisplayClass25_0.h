#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class AccountModel; }
namespace MiHoYo::SDK::Win { class PayManager; }
namespace System { class String; }

#define MIHOYO_SDK_WIN_PAYMANAGER___C__DISPLAYCLASS25_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13E838C0)
#define MIHOYO_SDK_WIN_PAYMANAGER___C__DISPLAYCLASS25_0__PAY_B__0_OFFSET UNITYSDK_OFFSET(0x13E866D0)
#define MIHOYO_SDK_WIN_PAYMANAGER___C__DISPLAYCLASS25_0__PAY_B__1_OFFSET UNITYSDK_OFFSET(0x13E866F0)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int PayManager___c__DisplayClass25_0_TypeDefinitionIndex = 44117;

	class PayManager___c__DisplayClass25_0 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::AccountModel* accountModel; // 0x10
		::MiHoYo::SDK::Win::PayManager* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_PAYMANAGER___C__DISPLAYCLASS25_0__CTOR_OFFSET))(this);
		}

		::System::Void _Pay_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_PAYMANAGER___C__DISPLAYCLASS25_0__PAY_B__0_OFFSET))(this);
		}

		::System::Void _Pay_b__1(::System::String* E72BDBB74FF9E4A2, ::System::String* E22B9E5D2C97C047, ::System::String* AB15D141AA907F63)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_PAYMANAGER___C__DISPLAYCLASS25_0__PAY_B__1_OFFSET))(this, E72BDBB74FF9E4A2, E22B9E5D2C97C047, AB15D141AA907F63);
		}
	};
}
