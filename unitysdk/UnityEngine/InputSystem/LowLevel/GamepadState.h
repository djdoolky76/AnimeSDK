#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/GamepadButton.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/FourCC.h"

#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_GAMEPADSTATE_GET_FORMAT_OFFSET UNITYSDK_OFFSET(0x14C3A170)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_GAMEPADSTATE_GET_FORMAT_OFFSET UNITYSDK_OFFSET(0x14C3A180)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_GAMEPADSTATE_WITHBUTTON_OFFSET UNITYSDK_OFFSET(0x14C3A190)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_GAMEPADSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14C3A1D0)

namespace UnityEngine::InputSystem::LowLevel
{
	inline static constexpr unsigned int GamepadState_TypeDefinitionIndex = 51803;

	struct alignas(4) GamepadState
	{
		// static const ::System::String* ButtonSouthShortDisplayName; // 0x0
		// static const ::System::String* ButtonNorthShortDisplayName; // 0x0
		// static const ::System::String* ButtonWestShortDisplayName; // 0x0
		// static const ::System::String* ButtonEastShortDisplayName; // 0x0
		::System::UInt32 buttons; // 0x10
		::UnityEngine::Vector2 leftStick; // 0x14
		::UnityEngine::Vector2 rightStick; // 0x1C
		::System::Single leftTrigger; // 0x24
		::System::Single rightTrigger; // 0x28

		::System::Void _ctor(::Il2CppArray<::UnityEngine::InputSystem::LowLevel::GamepadButton>* A6A511BFA8AB3005)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::InputSystem::LowLevel::GamepadButton>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_GAMEPADSTATE__CTOR_OFFSET))(this, A6A511BFA8AB3005);
		}

		::UnityEngine::InputSystem::Utilities::FourCC get_format()
		{
			return ((::UnityEngine::InputSystem::Utilities::FourCC(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_GAMEPADSTATE_GET_FORMAT_OFFSET))(this);
		}

		/*
		::UnityEngine::InputSystem::LowLevel::GamepadState WithButton(::UnityEngine::InputSystem::LowLevel::GamepadButton B8A2CDB54B80A4B6, ::System::Boolean E195662459BB85EA)
		{
			return ((::UnityEngine::InputSystem::LowLevel::GamepadState(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::GamepadButton, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_GAMEPADSTATE_WITHBUTTON_OFFSET))(this, B8A2CDB54B80A4B6, E195662459BB85EA);
		}
		*/

		static ::UnityEngine::InputSystem::Utilities::FourCC get_Format()
		{
			return ((::UnityEngine::InputSystem::Utilities::FourCC(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_GAMEPADSTATE_GET_FORMAT_OFFSET))();
		}
	};
}
