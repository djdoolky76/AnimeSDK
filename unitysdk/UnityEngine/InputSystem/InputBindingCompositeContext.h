#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine::InputSystem { class InputActionState; }

#define UNITYENGINE_INPUTSYSTEM_INPUTBINDINGCOMPOSITECONTEXT_EVALUATEMAGNITUDE_OFFSET UNITYSDK_OFFSET(0x14C392C0)
#define UNITYENGINE_INPUTSYSTEM_INPUTBINDINGCOMPOSITECONTEXT_GETPRESSTIME_OFFSET UNITYSDK_OFFSET(0x14C394B0)
#define UNITYENGINE_INPUTSYSTEM_INPUTBINDINGCOMPOSITECONTEXT_GET_CONTROLS_OFFSET UNITYSDK_OFFSET(0x14C3F2E0)
#define UNITYENGINE_INPUTSYSTEM_INPUTBINDINGCOMPOSITECONTEXT_READVALUEASBUTTON_OFFSET UNITYSDK_OFFSET(0x14C38EF0)
#define UNITYENGINE_INPUTSYSTEM_INPUTBINDINGCOMPOSITECONTEXT_READVALUEASOBJECT_OFFSET UNITYSDK_OFFSET(0x14C393B0)
#define UNITYENGINE_INPUTSYSTEM_INPUTBINDINGCOMPOSITECONTEXT_READVALUE_2_OFFSET UNITYSDK_OFFSET(0x14C39250)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputBindingCompositeContext_TypeDefinitionIndex = 51854;

	struct alignas(8) InputBindingCompositeContext
	{
		::UnityEngine::InputSystem::InputActionState* m_State; // 0x10
		::System::Int32 m_BindingIndex; // 0x18

		::System::Single EvaluateMagnitude(::System::Int32 A7EFFD6A8369F657)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTBINDINGCOMPOSITECONTEXT_EVALUATEMAGNITUDE_OFFSET))(this, A7EFFD6A8369F657);
		}

		::System::Void ReadValue_2(::System::Int32 A7EFFD6A8369F657, ::PVOID BB05D173188559F3, ::System::Int32 E24CCF5EA8CFE8C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTBINDINGCOMPOSITECONTEXT_READVALUE_2_OFFSET))(this, A7EFFD6A8369F657, BB05D173188559F3, E24CCF5EA8CFE8C7);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Object*>* get_controls()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTBINDINGCOMPOSITECONTEXT_GET_CONTROLS_OFFSET))(this);
		}

		::System::Double GetPressTime(::System::Int32 A7EFFD6A8369F657)
		{
			return ((::System::Double(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTBINDINGCOMPOSITECONTEXT_GETPRESSTIME_OFFSET))(this, A7EFFD6A8369F657);
		}

		::System::Object* ReadValueAsObject(::System::Int32 A7EFFD6A8369F657)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTBINDINGCOMPOSITECONTEXT_READVALUEASOBJECT_OFFSET))(this, A7EFFD6A8369F657);
		}

		::System::Boolean ReadValueAsButton(::System::Int32 A7EFFD6A8369F657)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTBINDINGCOMPOSITECONTEXT_READVALUEASBUTTON_OFFSET))(this, A7EFFD6A8369F657);
		}
	};
}
