#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/DualShock/LowLevel/DualShockHIDOutputReport__unknown1_e__FixedBuffer.h"
#include "unitysdk/UnityEngine/InputSystem/DualShock/LowLevel/DualShockHIDOutputReport__unknown2_e__FixedBuffer.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputDeviceCommand.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/FourCC.h"
#include "unitysdk/UnityEngine/Color.h"

#define UNITYENGINE_INPUTSYSTEM_DUALSHOCK_LOWLEVEL_DUALSHOCKHIDOUTPUTREPORT_CREATE_OFFSET UNITYSDK_OFFSET(0x14B6BC10)
#define UNITYENGINE_INPUTSYSTEM_DUALSHOCK_LOWLEVEL_DUALSHOCKHIDOUTPUTREPORT_GET_TYPESTATIC_OFFSET UNITYSDK_OFFSET(0x14B6BB80)
#define UNITYENGINE_INPUTSYSTEM_DUALSHOCK_LOWLEVEL_DUALSHOCKHIDOUTPUTREPORT_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x14B6BB90)
#define UNITYENGINE_INPUTSYSTEM_DUALSHOCK_LOWLEVEL_DUALSHOCKHIDOUTPUTREPORT_SETCOLOR_OFFSET UNITYSDK_OFFSET(0x14B6BBA0)
#define UNITYENGINE_INPUTSYSTEM_DUALSHOCK_LOWLEVEL_DUALSHOCKHIDOUTPUTREPORT_SETMOTORSPEEDS_OFFSET UNITYSDK_OFFSET(0x14B6BC30)

namespace UnityEngine::InputSystem::DualShock::LowLevel
{
	inline static constexpr unsigned int DualShockHIDOutputReport_TypeDefinitionIndex = 51437;

	struct alignas(4) DualShockHIDOutputReport
	{
		// static const ::System::Int32 kSize = 0x28; // 0x0
		// static const ::System::Int32 kReportId = 0x5; // 0x0
		::UnityEngine::InputSystem::LowLevel::InputDeviceCommand baseCommand; // 0x10
		::System::Byte reportId; // 0x18
		::System::Byte flags; // 0x19
		::UnityEngine::InputSystem::DualShock::LowLevel::DualShockHIDOutputReport__unknown1_e__FixedBuffer unknown1; // 0x1A
		::System::Byte highFrequencyMotorSpeed; // 0x1C
		::System::Byte lowFrequencyMotorSpeed; // 0x1D
		::System::Byte redColor; // 0x1E
		::System::Byte greenColor; // 0x1F
		::System::Byte blueColor; // 0x20
		::UnityEngine::InputSystem::DualShock::LowLevel::DualShockHIDOutputReport__unknown2_e__FixedBuffer unknown2; // 0x21

		::UnityEngine::InputSystem::Utilities::FourCC get_typeStatic()
		{
			return ((::UnityEngine::InputSystem::Utilities::FourCC(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_DUALSHOCK_LOWLEVEL_DUALSHOCKHIDOUTPUTREPORT_GET_TYPESTATIC_OFFSET))(this);
		}

		static ::UnityEngine::InputSystem::Utilities::FourCC get_Type()
		{
			return ((::UnityEngine::InputSystem::Utilities::FourCC(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_DUALSHOCK_LOWLEVEL_DUALSHOCKHIDOUTPUTREPORT_GET_TYPE_OFFSET))();
		}

		::System::Void SetColor(::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_DUALSHOCK_LOWLEVEL_DUALSHOCKHIDOUTPUTREPORT_SETCOLOR_OFFSET))(this, E82EDB15B6C516A7);
		}

		/*
		static ::UnityEngine::InputSystem::DualShock::LowLevel::DualShockHIDOutputReport Create()
		{
			return ((::UnityEngine::InputSystem::DualShock::LowLevel::DualShockHIDOutputReport(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_DUALSHOCK_LOWLEVEL_DUALSHOCKHIDOUTPUTREPORT_CREATE_OFFSET))();
		}
		*/

		::System::Void SetMotorSpeeds(::System::Single FF2ADED29121F53F, ::System::Single E35B3E1ED9A7D663)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_DUALSHOCK_LOWLEVEL_DUALSHOCKHIDOUTPUTREPORT_SETMOTORSPEEDS_OFFSET))(this, FF2ADED29121F53F, E35B3E1ED9A7D663);
		}
	};
}
