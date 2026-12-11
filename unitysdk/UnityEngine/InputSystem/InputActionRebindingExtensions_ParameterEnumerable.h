#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/InputActionRebindingExtensions_ParameterOverride.h"
#include "unitysdk/UnityEngine/InputSystem/InputActionRebindingExtensions_ParameterEnumerator.h"

namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace UnityEngine::InputSystem { class InputActionState; }

#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14C4AC30)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETER__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14C511F0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERABLE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14C512A0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14C4ABF0)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputActionRebindingExtensions_ParameterEnumerable_TypeDefinitionIndex = 51887;

	struct alignas(8) InputActionRebindingExtensions_ParameterEnumerable
	{
		::UnityEngine::InputSystem::InputActionState* m_State; // 0x10
		::UnityEngine::InputSystem::InputActionRebindingExtensions_ParameterOverride m_Parameter; // 0x18
		::System::Int32 m_MapIndex; // 0x90

		::System::Void _ctor(::UnityEngine::InputSystem::InputActionState* E4A1E691C4AF0F81, ::UnityEngine::InputSystem::InputActionRebindingExtensions_ParameterOverride A45CB6BAABFE5407, ::System::Int32 A5D1BDC4A4D68A60)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputActionState*, ::UnityEngine::InputSystem::InputActionRebindingExtensions_ParameterOverride, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERABLE__CTOR_OFFSET))(this, E4A1E691C4AF0F81, A45CB6BAABFE5407, A5D1BDC4A4D68A60);
		}

		::UnityEngine::InputSystem::InputActionRebindingExtensions_ParameterEnumerator GetEnumerator()
		{
			return ((::UnityEngine::InputSystem::InputActionRebindingExtensions_ParameterEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Object*>* System_Collections_Generic_IEnumerable_UnityEngine_InputSystem_InputActionRebindingExtensions_Parameter__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERABLE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETER__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERABLE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
