#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/MouseManipulator.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine::UIElements { class ContextualMenuPopulateEvent; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class IMouseEvent; }
namespace UnityEngine::UIElements { class KeyUpEvent; }
namespace UnityEngine::UIElements { class MouseDownEvent; }
namespace UnityEngine::UIElements { class MouseUpEvent; }

#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUMANIPULATOR_DODISPLAYMENU_OFFSET UNITYSDK_OFFSET(0x152816F0)
#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUMANIPULATOR_ONCONTEXTUALMENUEVENT_OFFSET UNITYSDK_OFFSET(0x152821A0)
#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUMANIPULATOR_ONKEYUPEVENT_OFFSET UNITYSDK_OFFSET(0x15281680)
#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUMANIPULATOR_ONMOUSEDOWNEVENTOSX_OFFSET UNITYSDK_OFFSET(0x152814C0)
#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUMANIPULATOR_ONMOUSEUPDOWNEVENT_OFFSET UNITYSDK_OFFSET(0x152815C0)
#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUMANIPULATOR_ONMOUSEUPEVENTOSX_OFFSET UNITYSDK_OFFSET(0x152821C0)
#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUMANIPULATOR_REGISTERCALLBACKSONTARGET_OFFSET UNITYSDK_OFFSET(0x15281BD0)
#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUMANIPULATOR_UNREGISTERCALLBACKSFROMTARGET_OFFSET UNITYSDK_OFFSET(0x15281750)
#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUMANIPULATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x15281FA0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ContextualMenuManipulator_TypeDefinitionIndex = 49164;

	class ContextualMenuManipulator : public ::UnityEngine::UIElements::MouseManipulator
	{
	public:
		::System::Action_1<::UnityEngine::UIElements::ContextualMenuPopulateEvent*>* m_MenuBuilder; // 0x30

		::System::Void _ctor(::System::Action_1<::UnityEngine::UIElements::ContextualMenuPopulateEvent*>* EF84A8F3F72318F3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::ContextualMenuPopulateEvent*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUMANIPULATOR__CTOR_OFFSET))(this, EF84A8F3F72318F3);
		}

		::System::Void OnMouseDownEventOSX(::UnityEngine::UIElements::MouseDownEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MouseDownEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUMANIPULATOR_ONMOUSEDOWNEVENTOSX_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnKeyUpEvent(::UnityEngine::UIElements::KeyUpEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::KeyUpEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUMANIPULATOR_ONKEYUPEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void UnregisterCallbacksFromTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUMANIPULATOR_UNREGISTERCALLBACKSFROMTARGET_OFFSET))(this);
		}

		::System::Void RegisterCallbacksOnTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUMANIPULATOR_REGISTERCALLBACKSONTARGET_OFFSET))(this);
		}

		::System::Void OnMouseUpDownEvent(::UnityEngine::UIElements::IMouseEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IMouseEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUMANIPULATOR_ONMOUSEUPDOWNEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void DoDisplayMenu(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUMANIPULATOR_DODISPLAYMENU_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnContextualMenuEvent(::UnityEngine::UIElements::ContextualMenuPopulateEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ContextualMenuPopulateEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUMANIPULATOR_ONCONTEXTUALMENUEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnMouseUpEventOSX(::UnityEngine::UIElements::MouseUpEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MouseUpEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUMANIPULATOR_ONMOUSEUPEVENTOSX_OFFSET))(this, E69733F733EB6B08);
		}
	};
}
