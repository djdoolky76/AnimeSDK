#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/InputControlScheme.h"

namespace System { class String; }

#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_REBINDINGOPERATION___C__DISPLAYCLASS32_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14C52110)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_REBINDINGOPERATION___C__DISPLAYCLASS32_0__WITHTARGETBINDING_B__0_OFFSET UNITYSDK_OFFSET(0x14C54EE0)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputActionRebindingExtensions_RebindingOperation___c__DisplayClass32_0_TypeDefinitionIndex = 51891;

	class InputActionRebindingExtensions_RebindingOperation___c__DisplayClass32_0 : public ::System::Object
	{
	public:
		::System::String* group; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_REBINDINGOPERATION___C__DISPLAYCLASS32_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _WithTargetBinding_b__0(::UnityEngine::InputSystem::InputControlScheme EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::InputControlScheme))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_REBINDINGOPERATION___C__DISPLAYCLASS32_0__WITHTARGETBINDING_B__0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
