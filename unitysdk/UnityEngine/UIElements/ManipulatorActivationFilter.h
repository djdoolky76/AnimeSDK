#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/MouseButton.h"
#include "unitysdk/UnityEngine/EventModifiers.h"

namespace System { class Object; }
namespace UnityEngine::UIElements { class IMouseEvent; }
namespace UnityEngine::UIElements { class IPointerEvent; }

#define UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x15251AD0)
#define UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_EQUALS_OFFSET UNITYSDK_OFFSET(0x15251870)
#define UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15251D40)
#define UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_GET_BUTTON_OFFSET UNITYSDK_OFFSET(0x15251EB0)
#define UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_GET_CLICKCOUNT_OFFSET UNITYSDK_OFFSET(0x15251E90)
#define UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_GET_MODIFIERS_OFFSET UNITYSDK_OFFSET(0x15251EC0)
#define UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_HASMODIFIERS_1_OFFSET UNITYSDK_OFFSET(0x15251B40)
#define UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_HASMODIFIERS_OFFSET UNITYSDK_OFFSET(0x15251890)
#define UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_MATCHES_1_OFFSET UNITYSDK_OFFSET(0x15251D60)
#define UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_MATCHES_OFFSET UNITYSDK_OFFSET(0x1523B470)
#define UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_MATCHMODIFIERS_OFFSET UNITYSDK_OFFSET(0x15251A90)
#define UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_SET_BUTTON_OFFSET UNITYSDK_OFFSET(0x15251EA0)
#define UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_SET_MODIFIERS_OFFSET UNITYSDK_OFFSET(0x15251860)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ManipulatorActivationFilter_TypeDefinitionIndex = 49006;

	struct alignas(4) ManipulatorActivationFilter
	{
		::UnityEngine::UIElements::MouseButton _button_k__BackingField; // 0x10
		::UnityEngine::EventModifiers _modifiers_k__BackingField; // 0x14
		::System::Int32 _clickCount_k__BackingField; // 0x18

		::System::Void set_modifiers(::UnityEngine::EventModifiers E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventModifiers))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_SET_MODIFIERS_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::System::Boolean Equals(::UnityEngine::UIElements::ManipulatorActivationFilter EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::ManipulatorActivationFilter))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean HasModifiers(::UnityEngine::UIElements::IMouseEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::IMouseEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_HASMODIFIERS_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean Matches(::UnityEngine::UIElements::IMouseEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::IMouseEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_MATCHES_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Boolean HasModifiers_1(::UnityEngine::UIElements::IPointerEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::IPointerEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_HASMODIFIERS_1_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Boolean MatchModifiers(::System::Boolean A5918EE16EE0733F, ::System::Boolean A66D47E1585A19DA, ::System::Boolean B52D16DC316D71C2, ::System::Boolean A1EA4D8F84478ED1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_MATCHMODIFIERS_OFFSET))(this, A5918EE16EE0733F, A66D47E1585A19DA, B52D16DC316D71C2, A1EA4D8F84478ED1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Matches_1(::UnityEngine::UIElements::IPointerEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::IPointerEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_MATCHES_1_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Int32 get_clickCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_GET_CLICKCOUNT_OFFSET))(this);
		}

		::System::Void set_button(::UnityEngine::UIElements::MouseButton E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MouseButton))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_SET_BUTTON_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::MouseButton get_button()
		{
			return ((::UnityEngine::UIElements::MouseButton(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_GET_BUTTON_OFFSET))(this);
		}

		::UnityEngine::EventModifiers get_modifiers()
		{
			return ((::UnityEngine::EventModifiers(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MANIPULATORACTIVATIONFILTER_GET_MODIFIERS_OFFSET))(this);
		}
	};
}
