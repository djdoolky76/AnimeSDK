#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputDeviceCommand.h"
#include "unitysdk/UnityEngine/InputSystem/Switch/SwitchProControllerHID_SwitchMagicOutputReport.h"
#include "unitysdk/UnityEngine/InputSystem/Switch/SwitchProControllerHID_SwitchMagicOutputReport_CommandIdType.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/FourCC.h"

#define UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_SWITCHMAGICOUTPUTHIDUSB_CREATE_OFFSET UNITYSDK_OFFSET(0x14C42540)
#define UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_SWITCHMAGICOUTPUTHIDUSB_GET_TYPESTATIC_OFFSET UNITYSDK_OFFSET(0x14C42F40)
#define UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_SWITCHMAGICOUTPUTHIDUSB_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x14C42F30)

namespace UnityEngine::InputSystem::Switch
{
	inline static constexpr unsigned int SwitchProControllerHID_SwitchMagicOutputHIDUSB_TypeDefinitionIndex = 51866;

	struct alignas(4) SwitchProControllerHID_SwitchMagicOutputHIDUSB
	{
		// static const ::System::Int32 kSize = 0x48; // 0x0
		::UnityEngine::InputSystem::LowLevel::InputDeviceCommand baseCommand; // 0x10
		::UnityEngine::InputSystem::Switch::SwitchProControllerHID_SwitchMagicOutputReport report; // 0x18

		static ::UnityEngine::InputSystem::Utilities::FourCC get_Type()
		{
			return ((::UnityEngine::InputSystem::Utilities::FourCC(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_SWITCHMAGICOUTPUTHIDUSB_GET_TYPE_OFFSET))();
		}

		::UnityEngine::InputSystem::Utilities::FourCC get_typeStatic()
		{
			return ((::UnityEngine::InputSystem::Utilities::FourCC(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_SWITCHMAGICOUTPUTHIDUSB_GET_TYPESTATIC_OFFSET))(this);
		}

		/*
		static ::UnityEngine::InputSystem::Switch::SwitchProControllerHID_SwitchMagicOutputHIDUSB Create(::UnityEngine::InputSystem::Switch::SwitchProControllerHID_SwitchMagicOutputReport_CommandIdType F001312809ED3B48)
		{
			return ((::UnityEngine::InputSystem::Switch::SwitchProControllerHID_SwitchMagicOutputHIDUSB(*)(::UnityEngine::InputSystem::Switch::SwitchProControllerHID_SwitchMagicOutputReport_CommandIdType))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_SWITCHMAGICOUTPUTHIDUSB_CREATE_OFFSET))(F001312809ED3B48);
		}
		*/
	};
}
