#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/DualShock/LowLevel/DualSenseHIDBluetoothOutputReport__rawData_e__FixedBuffer.h"
#include "unitysdk/UnityEngine/InputSystem/DualShock/LowLevel/DualSenseHIDOutputReportPayload.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputDeviceCommand.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/FourCC.h"

#define UNITYENGINE_INPUTSYSTEM_DUALSHOCK_LOWLEVEL_DUALSENSEHIDBLUETOOTHOUTPUTREPORT_CREATE_OFFSET UNITYSDK_OFFSET(0x14BF8E80)
#define UNITYENGINE_INPUTSYSTEM_DUALSHOCK_LOWLEVEL_DUALSENSEHIDBLUETOOTHOUTPUTREPORT_GET_TYPESTATIC_OFFSET UNITYSDK_OFFSET(0x14BF8ED0)
#define UNITYENGINE_INPUTSYSTEM_DUALSHOCK_LOWLEVEL_DUALSENSEHIDBLUETOOTHOUTPUTREPORT_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x14BF8E50)

namespace UnityEngine::InputSystem::DualShock::LowLevel
{
	inline static constexpr unsigned int DualSenseHIDBluetoothOutputReport_TypeDefinitionIndex = 51645;

	struct alignas(4) DualSenseHIDBluetoothOutputReport
	{
		// static const ::System::Int32 kSize = 0x56; // 0x0
		::UnityEngine::InputSystem::LowLevel::InputDeviceCommand baseCommand; // 0x10
		::System::Byte reportId; // 0x18
		::UnityEngine::InputSystem::DualShock::LowLevel::DualSenseHIDBluetoothOutputReport__rawData_e__FixedBuffer rawData; // 0x18
		::System::Byte tag1; // 0x19
		::System::Byte tag2; // 0x1A
		::UnityEngine::InputSystem::DualShock::LowLevel::DualSenseHIDOutputReportPayload payload; // 0x1B
		::System::Byte _padding0[0x18];
		::System::UInt32 crc32; // 0x62

		static ::UnityEngine::InputSystem::Utilities::FourCC get_Type()
		{
			return ((::UnityEngine::InputSystem::Utilities::FourCC(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_DUALSHOCK_LOWLEVEL_DUALSENSEHIDBLUETOOTHOUTPUTREPORT_GET_TYPE_OFFSET))();
		}

		/*
		static ::UnityEngine::InputSystem::DualShock::LowLevel::DualSenseHIDBluetoothOutputReport Create(::UnityEngine::InputSystem::DualShock::LowLevel::DualSenseHIDOutputReportPayload A4B9D9E250027540, ::System::Byte B6B58677D41CB4DE)
		{
			return ((::UnityEngine::InputSystem::DualShock::LowLevel::DualSenseHIDBluetoothOutputReport(*)(::UnityEngine::InputSystem::DualShock::LowLevel::DualSenseHIDOutputReportPayload, ::System::Byte))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_DUALSHOCK_LOWLEVEL_DUALSENSEHIDBLUETOOTHOUTPUTREPORT_CREATE_OFFSET))(A4B9D9E250027540, B6B58677D41CB4DE);
		}
		*/

		::UnityEngine::InputSystem::Utilities::FourCC get_typeStatic()
		{
			return ((::UnityEngine::InputSystem::Utilities::FourCC(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_DUALSHOCK_LOWLEVEL_DUALSENSEHIDBLUETOOTHOUTPUTREPORT_GET_TYPESTATIC_OFFSET))(this);
		}
	};
}
