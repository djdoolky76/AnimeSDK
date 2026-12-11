#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/DualShock/LowLevel/DualShock4HIDInputReport.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/FourCC.h"

#define UNITYENGINE_INPUTSYSTEM_DUALSHOCK_DUALSHOCK4GAMEPADHID_DUALSHOCK4HIDGENERICINPUTREPORT_GET_FORMAT_OFFSET UNITYSDK_OFFSET(0x14BF4350)
#define UNITYENGINE_INPUTSYSTEM_DUALSHOCK_DUALSHOCK4GAMEPADHID_DUALSHOCK4HIDGENERICINPUTREPORT_TOHIDINPUTREPORT_OFFSET UNITYSDK_OFFSET(0x14BF4CE0)

namespace UnityEngine::InputSystem::DualShock
{
	inline static constexpr unsigned int DualShock4GamepadHID_DualShock4HIDGenericInputReport_TypeDefinitionIndex = 51633;

	struct alignas(4) DualShock4GamepadHID_DualShock4HIDGenericInputReport
	{
		::System::Byte leftStickX; // 0x10
		::System::Byte leftStickY; // 0x11
		::System::Byte rightStickX; // 0x12
		::System::Byte rightStickY; // 0x13
		::System::Byte buttons0; // 0x14
		::System::Byte buttons1; // 0x15
		::System::Byte buttons2; // 0x16
		::System::Byte leftTrigger; // 0x17
		::System::Byte rightTrigger; // 0x18

		static ::UnityEngine::InputSystem::Utilities::FourCC get_Format()
		{
			return ((::UnityEngine::InputSystem::Utilities::FourCC(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_DUALSHOCK_DUALSHOCK4GAMEPADHID_DUALSHOCK4HIDGENERICINPUTREPORT_GET_FORMAT_OFFSET))();
		}

		::UnityEngine::InputSystem::DualShock::LowLevel::DualShock4HIDInputReport ToHIDInputReport()
		{
			return ((::UnityEngine::InputSystem::DualShock::LowLevel::DualShock4HIDInputReport(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_DUALSHOCK_DUALSHOCK4GAMEPADHID_DUALSHOCK4HIDGENERICINPUTREPORT_TOHIDINPUTREPORT_OFFSET))(this);
		}
	};
}
