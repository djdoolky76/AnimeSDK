#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputEvent.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/FourCC.h"

#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_DEVICERESETEVENT_CREATE_OFFSET UNITYSDK_OFFSET(0x14BE27A0)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_DEVICERESETEVENT_GET_TYPESTATIC_OFFSET UNITYSDK_OFFSET(0x14BE2880)

namespace UnityEngine::InputSystem::LowLevel
{
	inline static constexpr unsigned int DeviceResetEvent_TypeDefinitionIndex = 51549;

	struct alignas(4) DeviceResetEvent
	{
		// static const ::System::Int32 Type = 0x44525354; // 0x0
		::UnityEngine::InputSystem::LowLevel::InputEvent baseEvent; // 0x10
		::System::Boolean hardReset; // 0x18

		/*
		static ::UnityEngine::InputSystem::LowLevel::DeviceResetEvent Create(::System::Int32 A0EB5168C0F1C739, ::System::Boolean E545EC98CB866256, ::System::Double E593720934ACDA9A)
		{
			return ((::UnityEngine::InputSystem::LowLevel::DeviceResetEvent(*)(::System::Int32, ::System::Boolean, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_DEVICERESETEVENT_CREATE_OFFSET))(A0EB5168C0F1C739, E545EC98CB866256, E593720934ACDA9A);
		}
		*/

		::UnityEngine::InputSystem::Utilities::FourCC get_typeStatic()
		{
			return ((::UnityEngine::InputSystem::Utilities::FourCC(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_DEVICERESETEVENT_GET_TYPESTATIC_OFFSET))(this);
		}
	};
}
