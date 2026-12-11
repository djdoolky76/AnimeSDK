#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class ConfirmWithJoypad; }
namespace MiHoYo::SDK { class ConfirmWithJoypad_OnConfirmDelegate; }
namespace System { class String; }

#define MIHOYO_SDK_CONFIRMWITHJOYPAD___C__DISPLAYCLASS39_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13E69BD0)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD___C__DISPLAYCLASS39_0__SHOW_B__0_OFFSET UNITYSDK_OFFSET(0x13E6ADB0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ConfirmWithJoypad___c__DisplayClass39_0_TypeDefinitionIndex = 44053;

	class ConfirmWithJoypad___c__DisplayClass39_0 : public ::System::Object
	{
	public:
		::MiHoYo::SDK::ConfirmWithJoypad_OnConfirmDelegate* callback; // 0x10
		::System::String* strAcceptBtnText; // 0x18
		::System::String* strCancelButtonText; // 0x20
		::System::String* strContent; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONFIRMWITHJOYPAD___C__DISPLAYCLASS39_0__CTOR_OFFSET))(this);
		}

		::System::Void _Show_b__0(::MiHoYo::SDK::ConfirmWithJoypad* A35068D9200684A9)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::ConfirmWithJoypad*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONFIRMWITHJOYPAD___C__DISPLAYCLASS39_0__SHOW_B__0_OFFSET))(this, A35068D9200684A9);
		}
	};
}
