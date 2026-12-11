#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/KeyCode.h"
#include "unitysdk/miHoYo/HYG/InputFramework/AxisComponent.h"
#include "unitysdk/miHoYo/HYG/InputFramework/AxisSource.h"
#include "unitysdk/miHoYo/HYG/InputFramework/BindingKind.h"
#include "unitysdk/miHoYo/HYG/InputFramework/GamepadButtonId.h"
#include "unitysdk/miHoYo/HYG/InputFramework/InputDeviceKind.h"
#include "unitysdk/miHoYo/HYG/InputFramework/ModifierMask.h"

namespace miHoYo::HYG::InputFramework
{
	inline static constexpr unsigned int DeviceBinding_TypeDefinitionIndex = 5171;

	struct alignas(4) DeviceBinding
	{
		::miHoYo::HYG::InputFramework::InputDeviceKind device; // 0x10
		::miHoYo::HYG::InputFramework::BindingKind kind; // 0x14
		::UnityEngine::KeyCode mainKey; // 0x18
		::miHoYo::HYG::InputFramework::AxisSource axisSource; // 0x1C
		::miHoYo::HYG::InputFramework::AxisComponent axisComponent; // 0x20
		::miHoYo::HYG::InputFramework::ModifierMask requiredModifiers; // 0x24
		::miHoYo::HYG::InputFramework::ModifierMask forbiddenModifiers; // 0x28
		::miHoYo::HYG::InputFramework::GamepadButtonId gamepadButton; // 0x2C
	};
}
