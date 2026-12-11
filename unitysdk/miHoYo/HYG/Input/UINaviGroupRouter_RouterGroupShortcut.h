#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Input/InputActionType.h"

namespace System { class String; }

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int UINaviGroupRouter_RouterGroupShortcut_TypeDefinitionIndex = 913;

	struct alignas(8) UINaviGroupRouter_RouterGroupShortcut
	{
		::System::String* groupName; // 0x10
		::miHoYo::HYG::Input::InputActionType shortcutKey; // 0x18
	};
}
