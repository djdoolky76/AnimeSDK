#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputDeviceCommand.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/FourCC.h"

#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_USEWINDOWSGAMINGINPUTCOMMAND_CREATE_OFFSET UNITYSDK_OFFSET(0x14C24E20)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_USEWINDOWSGAMINGINPUTCOMMAND_GET_TYPESTATIC_OFFSET UNITYSDK_OFFSET(0x14C2AA20)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_USEWINDOWSGAMINGINPUTCOMMAND_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x14C2AA30)

namespace UnityEngine::InputSystem::LowLevel
{
	inline static constexpr unsigned int UseWindowsGamingInputCommand_TypeDefinitionIndex = 51711;

	struct alignas(4) UseWindowsGamingInputCommand
	{
		// static const ::System::Int32 kSize = 0x9; // 0x0
		::UnityEngine::InputSystem::LowLevel::InputDeviceCommand baseCommand; // 0x10
		::System::Byte enable; // 0x18

		::UnityEngine::InputSystem::Utilities::FourCC get_typeStatic()
		{
			return ((::UnityEngine::InputSystem::Utilities::FourCC(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_USEWINDOWSGAMINGINPUTCOMMAND_GET_TYPESTATIC_OFFSET))(this);
		}

		static ::UnityEngine::InputSystem::Utilities::FourCC get_Type()
		{
			return ((::UnityEngine::InputSystem::Utilities::FourCC(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_USEWINDOWSGAMINGINPUTCOMMAND_GET_TYPE_OFFSET))();
		}

		/*
		static ::UnityEngine::InputSystem::LowLevel::UseWindowsGamingInputCommand Create(::System::Boolean B2496B24590517C5)
		{
			return ((::UnityEngine::InputSystem::LowLevel::UseWindowsGamingInputCommand(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_USEWINDOWSGAMINGINPUTCOMMAND_CREATE_OFFSET))(B2496B24590517C5);
		}
		*/
	};
}
