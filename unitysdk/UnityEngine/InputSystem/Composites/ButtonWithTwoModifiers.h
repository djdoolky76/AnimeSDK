#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/InputSystem/InputBindingCompositeContext.h"

#define UNITYENGINE_INPUTSYSTEM_COMPOSITES_BUTTONWITHTWOMODIFIERS_EVALUATEMAGNITUDE_OFFSET UNITYSDK_OFFSET(0x14C5C8F0)
#define UNITYENGINE_INPUTSYSTEM_COMPOSITES_BUTTONWITHTWOMODIFIERS_FINISHSETUP_OFFSET UNITYSDK_OFFSET(0x14C5CBD0)
#define UNITYENGINE_INPUTSYSTEM_COMPOSITES_BUTTONWITHTWOMODIFIERS_MODIFIERSAREPRESSED_OFFSET UNITYSDK_OFFSET(0x14C5C660)
#define UNITYENGINE_INPUTSYSTEM_COMPOSITES_BUTTONWITHTWOMODIFIERS_READVALUE_OFFSET UNITYSDK_OFFSET(0x14C5C910)
#define UNITYENGINE_INPUTSYSTEM_COMPOSITES_BUTTONWITHTWOMODIFIERS__CTOR_OFFSET UNITYSDK_OFFSET(0x14C5CC40)

namespace UnityEngine::InputSystem::Composites
{
	inline static constexpr unsigned int ButtonWithTwoModifiers_TypeDefinitionIndex = 51917;

	class ButtonWithTwoModifiers
	{
	public:
		::System::Boolean overrideModifiersNeedToBePressedFirst; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 modifier1; // 0x14
		::System::Int32 modifier2; // 0x18
		::System::Int32 button; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_COMPOSITES_BUTTONWITHTWOMODIFIERS__CTOR_OFFSET))(this);
		}

		::System::Boolean ModifiersArePressed(::UnityEngine::InputSystem::InputBindingCompositeContext& EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::InputBindingCompositeContext&))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_COMPOSITES_BUTTONWITHTWOMODIFIERS_MODIFIERSAREPRESSED_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Single EvaluateMagnitude(::UnityEngine::InputSystem::InputBindingCompositeContext& EFF8DE3240CAF48C)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::InputSystem::InputBindingCompositeContext&))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_COMPOSITES_BUTTONWITHTWOMODIFIERS_EVALUATEMAGNITUDE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Single ReadValue(::UnityEngine::InputSystem::InputBindingCompositeContext& EFF8DE3240CAF48C)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::InputSystem::InputBindingCompositeContext&))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_COMPOSITES_BUTTONWITHTWOMODIFIERS_READVALUE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void FinishSetup(::UnityEngine::InputSystem::InputBindingCompositeContext& EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputBindingCompositeContext&))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_COMPOSITES_BUTTONWITHTWOMODIFIERS_FINISHSETUP_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
