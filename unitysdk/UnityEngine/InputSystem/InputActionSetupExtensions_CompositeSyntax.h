#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine::InputSystem { class InputAction; }
namespace UnityEngine::InputSystem { class InputActionMap; }

#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_COMPOSITESYNTAX_GET_BINDINGINDEX_OFFSET UNITYSDK_OFFSET(0x14C01FB0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_COMPOSITESYNTAX_WITH_OFFSET UNITYSDK_OFFSET(0x14C01FE0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_COMPOSITESYNTAX__CTOR_OFFSET UNITYSDK_OFFSET(0x14BFD340)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputActionSetupExtensions_CompositeSyntax_TypeDefinitionIndex = 51660;

	struct alignas(8) InputActionSetupExtensions_CompositeSyntax
	{
		::UnityEngine::InputSystem::InputAction* m_Action; // 0x10
		::UnityEngine::InputSystem::InputActionMap* m_ActionMap; // 0x18
		::System::Int32 m_BindingIndexInMap; // 0x20

		::System::Void _ctor(::UnityEngine::InputSystem::InputActionMap* EF30CD605774051C, ::UnityEngine::InputSystem::InputAction* B68FE63E3C4511BA, ::System::Int32 A373B0468BA34E83)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputActionMap*, ::UnityEngine::InputSystem::InputAction*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_COMPOSITESYNTAX__CTOR_OFFSET))(this, EF30CD605774051C, B68FE63E3C4511BA, A373B0468BA34E83);
		}

		::System::Int32 get_bindingIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_COMPOSITESYNTAX_GET_BINDINGINDEX_OFFSET))(this);
		}

		/*
		::UnityEngine::InputSystem::InputActionSetupExtensions_CompositeSyntax With(::System::String* E72BDBB74FF9E4A2, ::System::String* F50ADAA8F2C8B162, ::System::String* F6DB68506A230FA0, ::System::String* FA9333517A4F1988)
		{
			return ((::UnityEngine::InputSystem::InputActionSetupExtensions_CompositeSyntax(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONSETUPEXTENSIONS_COMPOSITESYNTAX_WITH_OFFSET))(this, E72BDBB74FF9E4A2, F50ADAA8F2C8B162, F6DB68506A230FA0, FA9333517A4F1988);
		}
		*/
	};
}
