#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class ConfirmWithTitle; }
namespace System { class Action; }
namespace System { class String; }

#define MIHOYO_SDK_CONFIRMWITHTITLE___C__DISPLAYCLASS25_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13E47B80)
#define MIHOYO_SDK_CONFIRMWITHTITLE___C__DISPLAYCLASS25_0__SHOW_B__0_OFFSET UNITYSDK_OFFSET(0x13E48280)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ConfirmWithTitle___c__DisplayClass25_0_TypeDefinitionIndex = 43970;

	class ConfirmWithTitle___c__DisplayClass25_0 : public ::System::Object
	{
	public:
		::System::Action* confirmCallback; // 0x10
		::System::String* titleText; // 0x18
		::System::String* contentText; // 0x20
		::System::String* confirmButtonText; // 0x28
		::System::String* cancelButtonText; // 0x30
		::System::Action* cancelCallback; // 0x38
		::System::Boolean bAutoHide; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONFIRMWITHTITLE___C__DISPLAYCLASS25_0__CTOR_OFFSET))(this);
		}

		::System::Void _Show_b__0(::MiHoYo::SDK::ConfirmWithTitle* A35068D9200684A9)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::ConfirmWithTitle*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONFIRMWITHTITLE___C__DISPLAYCLASS25_0__SHOW_B__0_OFFSET))(this, A35068D9200684A9);
		}
	};
}
