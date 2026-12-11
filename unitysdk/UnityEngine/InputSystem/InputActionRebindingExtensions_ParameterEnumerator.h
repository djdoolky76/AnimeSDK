#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/InputBinding.h"
#include "unitysdk/UnityEngine/InputSystem/InputActionRebindingExtensions_Parameter.h"
#include "unitysdk/UnityEngine/InputSystem/InputActionRebindingExtensions_ParameterOverride.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Reflection { class FieldInfo; }
namespace UnityEngine::InputSystem { class InputActionState; }

#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14C518B0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERATOR_FINDPARAMETER_OFFSET UNITYSDK_OFFSET(0x14C516C0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14C4ACA0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14C4AF40)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERATOR_MOVETONEXTBINDING_OFFSET UNITYSDK_OFFSET(0x14C51430)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERATOR_MOVETONEXTINTERACTION_OFFSET UNITYSDK_OFFSET(0x14C515C0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERATOR_MOVETONEXTPROCESSOR_OFFSET UNITYSDK_OFFSET(0x14C51750)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x14C513A0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x14C51850)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x14C50FF0)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputActionRebindingExtensions_ParameterEnumerator_TypeDefinitionIndex = 51888;

	struct alignas(8) InputActionRebindingExtensions_ParameterEnumerator
	{
		::UnityEngine::InputSystem::InputActionState* m_State; // 0x10
		::System::Int32 m_MapIndex; // 0x18
		::System::Int32 m_BindingCurrentIndex; // 0x1C
		::System::Int32 m_BindingEndIndex; // 0x20
		::System::Int32 m_InteractionCurrentIndex; // 0x24
		::System::Int32 m_InteractionEndIndex; // 0x28
		::System::Int32 m_ProcessorCurrentIndex; // 0x2C
		::System::Int32 m_ProcessorEndIndex; // 0x30
		::System::Byte _padding0[0x4];
		::UnityEngine::InputSystem::InputBinding m_BindingMask; // 0x38
		::System::Type* m_ObjectType; // 0x90
		::System::String* m_ParameterName; // 0x98
		::System::Boolean m_MayBeInteraction; // 0xA0
		::System::Boolean m_MayBeProcessor; // 0xA1
		::System::Boolean m_MayBeComposite; // 0xA2
		::System::Boolean m_CurrentBindingIsComposite; // 0xA3
		::System::Byte _padding1[0x4];
		::System::Object* m_CurrentObject; // 0xA8
		::System::Reflection::FieldInfo* m_CurrentParameter; // 0xB0

		::System::Void _ctor(::UnityEngine::InputSystem::InputActionState* E4A1E691C4AF0F81, ::UnityEngine::InputSystem::InputActionRebindingExtensions_ParameterOverride A45CB6BAABFE5407, ::System::Int32 A5D1BDC4A4D68A60)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::InputActionState*, ::UnityEngine::InputSystem::InputActionRebindingExtensions_ParameterOverride, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERATOR__CTOR_OFFSET))(this, E4A1E691C4AF0F81, A45CB6BAABFE5407, A5D1BDC4A4D68A60);
		}

		::System::Boolean MoveToNextBinding()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERATOR_MOVETONEXTBINDING_OFFSET))(this);
		}

		::System::Boolean MoveToNextInteraction()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERATOR_MOVETONEXTINTERACTION_OFFSET))(this);
		}

		::System::Boolean MoveToNextProcessor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERATOR_MOVETONEXTPROCESSOR_OFFSET))(this);
		}

		::System::Boolean FindParameter(::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERATOR_FINDPARAMETER_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERATOR_RESET_OFFSET))(this);
		}

		::UnityEngine::InputSystem::InputActionRebindingExtensions_Parameter get_Current()
		{
			return ((::UnityEngine::InputSystem::InputActionRebindingExtensions_Parameter(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS_PARAMETERENUMERATOR_DISPOSE_OFFSET))(this);
		}
	};
}
