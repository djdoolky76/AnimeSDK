#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/Switch/LowLevel/SwitchProControllerHIDInputState_Button.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/FourCC.h"

#define UNITYENGINE_INPUTSYSTEM_SWITCH_LOWLEVEL_SWITCHPROCONTROLLERHIDINPUTSTATE_GET_FORMAT_OFFSET UNITYSDK_OFFSET(0x14BF2F50)
#define UNITYENGINE_INPUTSYSTEM_SWITCH_LOWLEVEL_SWITCHPROCONTROLLERHIDINPUTSTATE_PRESS_OFFSET UNITYSDK_OFFSET(0x14BF2DB0)
#define UNITYENGINE_INPUTSYSTEM_SWITCH_LOWLEVEL_SWITCHPROCONTROLLERHIDINPUTSTATE_RELEASE_OFFSET UNITYSDK_OFFSET(0x14BF2ED0)
#define UNITYENGINE_INPUTSYSTEM_SWITCH_LOWLEVEL_SWITCHPROCONTROLLERHIDINPUTSTATE_SET_OFFSET UNITYSDK_OFFSET(0x14BF2D40)
#define UNITYENGINE_INPUTSYSTEM_SWITCH_LOWLEVEL_SWITCHPROCONTROLLERHIDINPUTSTATE_WITHBUTTON_OFFSET UNITYSDK_OFFSET(0x14BF2E20)
#define UNITYENGINE_INPUTSYSTEM_SWITCH_LOWLEVEL_SWITCHPROCONTROLLERHIDINPUTSTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14BF2DA0)

namespace UnityEngine::InputSystem::Switch::LowLevel
{
	inline static constexpr unsigned int SwitchProControllerHIDInputState_TypeDefinitionIndex = 51617;

	struct alignas(4) SwitchProControllerHIDInputState
	{
		static ::UnityEngine::InputSystem::Utilities::FourCC* StaticGet_Format()
		{
			return (::UnityEngine::InputSystem::Utilities::FourCC*)Il2CppClass::FromTypeDefinitionIndex(SwitchProControllerHIDInputState_TypeDefinitionIndex)->GetStaticField(0xA97C, 1);
		}
		::System::Byte leftStickX; // 0x10
		::System::Byte leftStickY; // 0x11
		::System::Byte rightStickX; // 0x12
		::System::Byte rightStickY; // 0x13
		::System::UInt16 buttons1; // 0x14
		::System::Byte buttons2; // 0x16

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_LOWLEVEL_SWITCHPROCONTROLLERHIDINPUTSTATE__CCTOR_OFFSET))();
		}

		::System::Void Set(::UnityEngine::InputSystem::Switch::LowLevel::SwitchProControllerHIDInputState_Button B8A2CDB54B80A4B6, ::System::Boolean E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::Switch::LowLevel::SwitchProControllerHIDInputState_Button, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_LOWLEVEL_SWITCHPROCONTROLLERHIDINPUTSTATE_SET_OFFSET))(this, B8A2CDB54B80A4B6, E4A1E691C4AF0F81);
		}

		::System::Void Press(::UnityEngine::InputSystem::Switch::LowLevel::SwitchProControllerHIDInputState_Button B8A2CDB54B80A4B6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::Switch::LowLevel::SwitchProControllerHIDInputState_Button))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_LOWLEVEL_SWITCHPROCONTROLLERHIDINPUTSTATE_PRESS_OFFSET))(this, B8A2CDB54B80A4B6);
		}

		/*
		::UnityEngine::InputSystem::Switch::LowLevel::SwitchProControllerHIDInputState WithButton(::UnityEngine::InputSystem::Switch::LowLevel::SwitchProControllerHIDInputState_Button B8A2CDB54B80A4B6, ::System::Boolean E195662459BB85EA)
		{
			return ((::UnityEngine::InputSystem::Switch::LowLevel::SwitchProControllerHIDInputState(*)(::PVOID, ::UnityEngine::InputSystem::Switch::LowLevel::SwitchProControllerHIDInputState_Button, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_LOWLEVEL_SWITCHPROCONTROLLERHIDINPUTSTATE_WITHBUTTON_OFFSET))(this, B8A2CDB54B80A4B6, E195662459BB85EA);
		}
		*/

		::System::Void Release(::UnityEngine::InputSystem::Switch::LowLevel::SwitchProControllerHIDInputState_Button B8A2CDB54B80A4B6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::Switch::LowLevel::SwitchProControllerHIDInputState_Button))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_LOWLEVEL_SWITCHPROCONTROLLERHIDINPUTSTATE_RELEASE_OFFSET))(this, B8A2CDB54B80A4B6);
		}

		::UnityEngine::InputSystem::Utilities::FourCC get_format()
		{
			return ((::UnityEngine::InputSystem::Utilities::FourCC(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_SWITCH_LOWLEVEL_SWITCHPROCONTROLLERHIDINPUTSTATE_GET_FORMAT_OFFSET))(this);
		}
	};
}
