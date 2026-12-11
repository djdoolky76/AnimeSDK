#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/Manipulator.h"
#include "unitysdk/UnityEngine/UIElements/ManipulatorActivationFilter.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class IMouseEvent; }

#define UNITYENGINE_UIELEMENTS_MOUSEMANIPULATOR_CANSTARTMANIPULATION_OFFSET UNITYSDK_OFFSET(0x1523B320)
#define UNITYENGINE_UIELEMENTS_MOUSEMANIPULATOR_CANSTOPMANIPULATION_OFFSET UNITYSDK_OFFSET(0x1523B640)
#define UNITYENGINE_UIELEMENTS_MOUSEMANIPULATOR_GET_ACTIVATORS_OFFSET UNITYSDK_OFFSET(0x1523B310)
#define UNITYENGINE_UIELEMENTS_MOUSEMANIPULATOR_SET_ACTIVATORS_OFFSET UNITYSDK_OFFSET(0x1523B5A0)
#define UNITYENGINE_UIELEMENTS_MOUSEMANIPULATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1523B5B0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MouseManipulator_TypeDefinitionIndex = 48918;

	class MouseManipulator : public ::UnityEngine::UIElements::Manipulator
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::ManipulatorActivationFilter>* _activators_k__BackingField; // 0x18
		::UnityEngine::UIElements::ManipulatorActivationFilter m_currentActivator; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEMANIPULATOR__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::UIElements::ManipulatorActivationFilter>* get_activators()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::UIElements::ManipulatorActivationFilter>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEMANIPULATOR_GET_ACTIVATORS_OFFSET))(this);
		}

		::System::Boolean CanStartManipulation(::UnityEngine::UIElements::IMouseEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::IMouseEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEMANIPULATOR_CANSTARTMANIPULATION_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void set_activators(::System::Collections::Generic::List_1<::UnityEngine::UIElements::ManipulatorActivationFilter>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::ManipulatorActivationFilter>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEMANIPULATOR_SET_ACTIVATORS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean CanStopManipulation(::UnityEngine::UIElements::IMouseEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::IMouseEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEMANIPULATOR_CANSTOPMANIPULATION_OFFSET))(this, E0AE31CDB5AC59D6);
		}
	};
}
