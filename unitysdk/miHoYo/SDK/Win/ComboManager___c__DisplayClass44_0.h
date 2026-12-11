#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { template <typename T> class CallbackModel_1; }
namespace MiHoYo::SDK::Win { class ComboManager; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS44_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13ED3540)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS44_0__SWITCHROLE_B__0_OFFSET UNITYSDK_OFFSET(0x13ED3550)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS44_0__SWITCHROLE_B__1_OFFSET UNITYSDK_OFFSET(0x13ED35D0)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS44_0__SWITCHROLE_B__2_OFFSET UNITYSDK_OFFSET(0x13ED3660)
#define MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS44_0__SWITCHROLE_B__3_OFFSET UNITYSDK_OFFSET(0x13ED36F0)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int ComboManager___c__DisplayClass44_0_TypeDefinitionIndex = 44206;

	class ComboManager___c__DisplayClass44_0 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::Win::ComboManager* __4__this; // 0x10
		::System::Action_1<::System::String*>* callback; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS44_0__CTOR_OFFSET))(this);
		}

		::System::Void _SwitchRole_b__0(::System::String* EE796DED5AB247FA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS44_0__SWITCHROLE_B__0_OFFSET))(this, EE796DED5AB247FA);
		}

		::System::Void _SwitchRole_b__1(::MiHoYo::SDK::CallbackModel_1<::System::String*>* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::CallbackModel_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS44_0__SWITCHROLE_B__1_OFFSET))(this, A936280392CF0003);
		}

		::System::Void _SwitchRole_b__2(::MiHoYo::SDK::CallbackModel_1<::System::String*>* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::CallbackModel_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS44_0__SWITCHROLE_B__2_OFFSET))(this, A936280392CF0003);
		}

		::System::Void _SwitchRole_b__3(::MiHoYo::SDK::CallbackModel_1<::System::String*>* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::CallbackModel_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_COMBOMANAGER___C__DISPLAYCLASS44_0__SWITCHROLE_B__3_OFFSET))(this, A936280392CF0003);
		}
	};
}
