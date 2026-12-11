#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/Switch/LowLevel/SwitchProControllerHIDInputState.h"

#define UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_SWITCHSIMPLEINPUTREPORT_TOHIDINPUTREPORT_OFFSET UNITYSDK_OFFSET(0x14C42890)

namespace UnityEngine::InputSystem::Switch
{
	inline static constexpr unsigned int SwitchProControllerHID_SwitchSimpleInputReport_TypeDefinitionIndex = 51859;

	struct alignas(4) SwitchProControllerHID_SwitchSimpleInputReport
	{
		// static const ::System::Int32 kSize = 0xC; // 0x0
		// static const ::System::Byte ExpectedReportId = 0x3F; // 0x0
		::System::Byte reportId; // 0x10
		::System::Byte buttons0; // 0x11
		::System::Byte buttons1; // 0x12
		::System::Byte hat; // 0x13
		::System::UInt16 leftX; // 0x14
		::System::UInt16 leftY; // 0x16
		::System::UInt16 rightX; // 0x18
		::System::UInt16 rightY; // 0x1A

		::UnityEngine::InputSystem::Switch::LowLevel::SwitchProControllerHIDInputState ToHIDInputReport()
		{
			return ((::UnityEngine::InputSystem::Switch::LowLevel::SwitchProControllerHIDInputState(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_SWITCHSIMPLEINPUTREPORT_TOHIDINPUTREPORT_OFFSET))(this);
		}
	};
}
