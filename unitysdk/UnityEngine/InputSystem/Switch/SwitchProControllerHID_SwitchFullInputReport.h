#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/Switch/LowLevel/SwitchProControllerHIDInputState.h"

#define UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_SWITCHFULLINPUTREPORT_TOHIDINPUTREPORT_OFFSET UNITYSDK_OFFSET(0x14C42BE0)

namespace UnityEngine::InputSystem::Switch
{
	inline static constexpr unsigned int SwitchProControllerHID_SwitchFullInputReport_TypeDefinitionIndex = 51860;

	struct alignas(4) SwitchProControllerHID_SwitchFullInputReport
	{
		// static const ::System::Int32 kSize = 0x19; // 0x0
		// static const ::System::Byte ExpectedReportId = 0x30; // 0x0
		::System::Byte reportId; // 0x10
		::System::Byte _padding0[0x2];
		::System::Byte buttons0; // 0x13
		::System::Byte buttons1; // 0x14
		::System::Byte buttons2; // 0x15
		::System::Byte left0; // 0x16
		::System::Byte left1; // 0x17
		::System::Byte left2; // 0x18
		::System::Byte right0; // 0x19
		::System::Byte right1; // 0x1A
		::System::Byte right2; // 0x1B

		::UnityEngine::InputSystem::Switch::LowLevel::SwitchProControllerHIDInputState ToHIDInputReport()
		{
			return ((::UnityEngine::InputSystem::Switch::LowLevel::SwitchProControllerHIDInputState(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_SWITCHFULLINPUTREPORT_TOHIDINPUTREPORT_OFFSET))(this);
		}
	};
}
