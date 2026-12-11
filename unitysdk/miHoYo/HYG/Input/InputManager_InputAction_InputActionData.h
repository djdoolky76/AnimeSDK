#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int InputManager_InputAction_InputActionData_TypeDefinitionIndex = 15487;

	struct alignas(8) InputManager_InputAction_InputActionData
	{
		::System::Boolean wasPerformedThisFrame; // 0x10
		::System::Boolean wasPressedThisFrame; // 0x11
		::System::Boolean wasReleasedThisFrame; // 0x12
		::System::Boolean isPressed; // 0x13
		::System::Boolean isInProgress; // 0x14
		::System::Byte _padding0[0x3];
		::System::Nullable_1<::UnityEngine::Vector2> v2Value; // 0x18
		::System::Byte _padding1[0x4];
		::System::Nullable_1<::System::Single> fValue; // 0x24
	};
}
