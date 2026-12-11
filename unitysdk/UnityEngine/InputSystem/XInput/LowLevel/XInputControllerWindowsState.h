#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/XInput/LowLevel/XInputControllerWindowsState_Button.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/FourCC.h"

#define UNITYENGINE_INPUTSYSTEM_XINPUT_LOWLEVEL_XINPUTCONTROLLERWINDOWSSTATE_GET_FORMAT_OFFSET UNITYSDK_OFFSET(0x14B9FFE0)
#define UNITYENGINE_INPUTSYSTEM_XINPUT_LOWLEVEL_XINPUTCONTROLLERWINDOWSSTATE_WITHBUTTON_OFFSET UNITYSDK_OFFSET(0x14B9FFF0)

namespace UnityEngine::InputSystem::XInput::LowLevel
{
	inline static constexpr unsigned int XInputControllerWindowsState_TypeDefinitionIndex = 51508;

	struct alignas(4) XInputControllerWindowsState
	{
		::System::UInt16 buttons; // 0x10
		::System::Byte leftTrigger; // 0x12
		::System::Byte rightTrigger; // 0x13
		::System::Int16 leftStickX; // 0x14
		::System::Int16 leftStickY; // 0x16
		::System::Int16 rightStickX; // 0x18
		::System::Int16 rightStickY; // 0x1A

		::UnityEngine::InputSystem::Utilities::FourCC get_format()
		{
			return ((::UnityEngine::InputSystem::Utilities::FourCC(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_XINPUT_LOWLEVEL_XINPUTCONTROLLERWINDOWSSTATE_GET_FORMAT_OFFSET))(this);
		}

		/*
		::UnityEngine::InputSystem::XInput::LowLevel::XInputControllerWindowsState WithButton(::UnityEngine::InputSystem::XInput::LowLevel::XInputControllerWindowsState_Button B8A2CDB54B80A4B6)
		{
			return ((::UnityEngine::InputSystem::XInput::LowLevel::XInputControllerWindowsState(*)(::PVOID, ::UnityEngine::InputSystem::XInput::LowLevel::XInputControllerWindowsState_Button))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_XINPUT_LOWLEVEL_XINPUTCONTROLLERWINDOWSSTATE_WITHBUTTON_OFFSET))(this, B8A2CDB54B80A4B6);
		}
		*/
	};
}
