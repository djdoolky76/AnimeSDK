#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/Switch/LowLevel/SwitchProControllerHIDInputState.h"

#define UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_SWITCHINPUTONLYREPORT_TOHIDINPUTREPORT_OFFSET UNITYSDK_OFFSET(0x14C426F0)

namespace UnityEngine::InputSystem::Switch
{
	inline static constexpr unsigned int SwitchProControllerHID_SwitchInputOnlyReport_TypeDefinitionIndex = 51858;

	struct alignas(4) SwitchProControllerHID_SwitchInputOnlyReport
	{
		// static const ::System::Int32 kSize = 0x7; // 0x0
		::System::Byte buttons0; // 0x10
		::System::Byte buttons1; // 0x11
		::System::Byte hat; // 0x12
		::System::Byte leftX; // 0x13
		::System::Byte leftY; // 0x14
		::System::Byte rightX; // 0x15
		::System::Byte rightY; // 0x16

		::UnityEngine::InputSystem::Switch::LowLevel::SwitchProControllerHIDInputState ToHIDInputReport()
		{
			return ((::UnityEngine::InputSystem::Switch::LowLevel::SwitchProControllerHIDInputState(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_SWITCHINPUTONLYREPORT_TOHIDINPUTREPORT_OFFSET))(this);
		}
	};
}
