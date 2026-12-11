#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputDeviceCommand.h"
#include "unitysdk/UnityEngine/InputSystem/Switch/SwitchProControllerHID_SwitchMagicOutputReport.h"
#include "unitysdk/UnityEngine/InputSystem/Switch/SwitchProControllerHID_SwitchMagicOutputReport_CommandIdType.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/FourCC.h"

#define UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_SWITCHMAGICOUTPUTHIDBLUETOOTH_CREATE_OFFSET UNITYSDK_OFFSET(0x14C42500)
#define UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_SWITCHMAGICOUTPUTHIDBLUETOOTH_GET_TYPESTATIC_OFFSET UNITYSDK_OFFSET(0x14C42F20)
#define UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_SWITCHMAGICOUTPUTHIDBLUETOOTH_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x14C42F10)

namespace UnityEngine::InputSystem::Switch
{
	inline static constexpr unsigned int SwitchProControllerHID_SwitchMagicOutputHIDBluetooth_TypeDefinitionIndex = 51865;

	struct alignas(4) SwitchProControllerHID_SwitchMagicOutputHIDBluetooth
	{
		// static const ::System::Int32 kSize = 0x39; // 0x0
		::UnityEngine::InputSystem::LowLevel::InputDeviceCommand baseCommand; // 0x10
		::UnityEngine::InputSystem::Switch::SwitchProControllerHID_SwitchMagicOutputReport report; // 0x18

		static ::UnityEngine::InputSystem::Utilities::FourCC get_Type()
		{
			return ((::UnityEngine::InputSystem::Utilities::FourCC(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_SWITCHMAGICOUTPUTHIDBLUETOOTH_GET_TYPE_OFFSET))();
		}

		::UnityEngine::InputSystem::Utilities::FourCC get_typeStatic()
		{
			return ((::UnityEngine::InputSystem::Utilities::FourCC(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_SWITCHMAGICOUTPUTHIDBLUETOOTH_GET_TYPESTATIC_OFFSET))(this);
		}

		/*
		static ::UnityEngine::InputSystem::Switch::SwitchProControllerHID_SwitchMagicOutputHIDBluetooth Create(::UnityEngine::InputSystem::Switch::SwitchProControllerHID_SwitchMagicOutputReport_CommandIdType F001312809ED3B48)
		{
			return ((::UnityEngine::InputSystem::Switch::SwitchProControllerHID_SwitchMagicOutputHIDBluetooth(*)(::UnityEngine::InputSystem::Switch::SwitchProControllerHID_SwitchMagicOutputReport_CommandIdType))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_SWITCHPROCONTROLLERHID_SWITCHMAGICOUTPUTHIDBLUETOOTH_CREATE_OFFSET))(F001312809ED3B48);
		}
		*/
	};
}
