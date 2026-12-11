#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/UIBehaviour.h"
#include "unitysdk/UnityEngine/UIElements/NavigationMoveEvent_Direction.h"
#include "unitysdk/UnityEngine/UIElements/PanelEventHandler_PointerEventType.h"
#include "unitysdk/UnityEngine/EventModifiers.h"

namespace UnityEngine { class Event; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::EventSystems { class AxisEventData; }
namespace UnityEngine::EventSystems { class BaseEventData; }
namespace UnityEngine::EventSystems { class EventSystem; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::UIElements { class BaseRuntimePanel; }
namespace UnityEngine::UIElements { class BlurEvent; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class FocusEvent; }
namespace UnityEngine::UIElements { class Focusable; }
namespace UnityEngine::UIElements { class IPanel; }
namespace UnityEngine::UIElements { class PanelEventHandler_PointerEvent; }

#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_GET_CURRENTFOCUSEDELEMENT_OFFSET UNITYSDK_OFFSET(0x15180690)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_GET_EVENTSYSTEM_OFFSET UNITYSDK_OFFSET(0x15182020)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_GET_ISCURRENTFOCUSEDPANEL_OFFSET UNITYSDK_OFFSET(0x15181A50)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_GET_PANEL_OFFSET UNITYSDK_OFFSET(0x15182130)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_GET_SELECTABLEGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x151832B0)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x15182DA0)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONCANCEL_OFFSET UNITYSDK_OFFSET(0x15183740)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONDESELECT_OFFSET UNITYSDK_OFFSET(0x15182090)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x151809D0)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONELEMENTBLUR_OFFSET UNITYSDK_OFFSET(0x15183330)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONELEMENTFOCUS_OFFSET UNITYSDK_OFFSET(0x151830E0)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x15182010)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONMOVE_OFFSET UNITYSDK_OFFSET(0x15181270)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONPANELDESTROYED_OFFSET UNITYSDK_OFFSET(0x15183A60)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0x151809E0)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x15183A90)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0x151832D0)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0x15180A00)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONPOINTERMOVE_OFFSET UNITYSDK_OFFSET(0x15182140)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x15182DB0)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONSCROLL_OFFSET UNITYSDK_OFFSET(0x151833D0)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONSELECT_OFFSET UNITYSDK_OFFSET(0x151823B0)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONSUBMIT_OFFSET UNITYSDK_OFFSET(0x151823D0)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_PROCESSIMGUIEVENTS_OFFSET UNITYSDK_OFFSET(0x151816D0)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_PROCESSKEYBOARDEVENT_OFFSET UNITYSDK_OFFSET(0x1517FD40)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_PROCESSTABEVENT_OFFSET UNITYSDK_OFFSET(0x15181FA0)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_READPOINTERDATA_OFFSET UNITYSDK_OFFSET(0x15180F40)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_REGISTERCALLBACKS_OFFSET UNITYSDK_OFFSET(0x15180730)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_SENDEVENT_1_OFFSET UNITYSDK_OFFSET(0x15181F10)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_SENDEVENT_OFFSET UNITYSDK_OFFSET(0x15180310)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_SENDKEYDOWNEVENT_OFFSET UNITYSDK_OFFSET(0x15180060)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_SENDKEYUPEVENT_OFFSET UNITYSDK_OFFSET(0x1517FDB0)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_SENDTABEVENT_OFFSET UNITYSDK_OFFSET(0x15181C90)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_SET_PANEL_OFFSET UNITYSDK_OFFSET(0x151836E0)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_UNREGISTERCALLBACKS_OFFSET UNITYSDK_OFFSET(0x151803E0)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x15181970)
#define UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x15183340)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PanelEventHandler_TypeDefinitionIndex = 57665;

	class PanelEventHandler : public ::UnityEngine::EventSystems::UIBehaviour
	{
	public:
		static ::UnityEngine::EventModifiers* StaticGet_s_Modifiers()
		{
			return (::UnityEngine::EventModifiers*)Il2CppClass::FromTypeDefinitionIndex(PanelEventHandler_TypeDefinitionIndex)->GetStaticField(0xCBF4, 1);
		}
		::UnityEngine::UIElements::BaseRuntimePanel* m_Panel; // 0x20
		::UnityEngine::UIElements::PanelEventHandler_PointerEvent* m_PointerEvent; // 0x28
		::System::Single m_LastClickTime; // 0x30
		::System::Boolean m_Selecting; // 0x34
		::System::Byte _padding0[0x3];
		::UnityEngine::Event* m_Event; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void ProcessKeyboardEvent(::UnityEngine::Event* E0AE31CDB5AC59D6, ::UnityEngine::UIElements::Focusable* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Event*, ::UnityEngine::UIElements::Focusable*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_PROCESSKEYBOARDEVENT_OFFSET))(this, E0AE31CDB5AC59D6, A729875DF9D84702);
		}

		::System::Void SendEvent(::UnityEngine::UIElements::EventBase* E0AE31CDB5AC59D6, ::UnityEngine::EventSystems::BaseEventData* F734FA93F24C86A5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_SENDEVENT_OFFSET))(this, E0AE31CDB5AC59D6, F734FA93F24C86A5);
		}

		::System::Void UnregisterCallbacks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_UNREGISTERCALLBACKS_OFFSET))(this);
		}

		::UnityEngine::UIElements::Focusable* get_currentFocusedElement()
		{
			return ((::UnityEngine::UIElements::Focusable*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_GET_CURRENTFOCUSEDELEMENT_OFFSET))(this);
		}

		::System::Void RegisterCallbacks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_REGISTERCALLBACKS_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONPOINTERCLICK_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONPOINTEREXIT_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnMove(::UnityEngine::EventSystems::AxisEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::AxisEventData*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONMOVE_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_UPDATE_OFFSET))(this);
		}

		::System::Void SendTabEvent(::UnityEngine::Event* E0AE31CDB5AC59D6, ::UnityEngine::UIElements::NavigationMoveEvent_Direction EB43923D60F530A4, ::UnityEngine::UIElements::Focusable* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Event*, ::UnityEngine::UIElements::NavigationMoveEvent_Direction, ::UnityEngine::UIElements::Focusable*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_SENDTABEVENT_OFFSET))(this, E0AE31CDB5AC59D6, EB43923D60F530A4, A729875DF9D84702);
		}

		::System::Void ProcessTabEvent(::UnityEngine::Event* E0AE31CDB5AC59D6, ::UnityEngine::UIElements::Focusable* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Event*, ::UnityEngine::UIElements::Focusable*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_PROCESSTABEVENT_OFFSET))(this, E0AE31CDB5AC59D6, A729875DF9D84702);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONENABLE_OFFSET))(this);
		}

		::UnityEngine::EventSystems::EventSystem* get_eventSystem()
		{
			return ((::UnityEngine::EventSystems::EventSystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_GET_EVENTSYSTEM_OFFSET))(this);
		}

		::System::Void OnDeselect(::UnityEngine::EventSystems::BaseEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONDESELECT_OFFSET))(this, F292D0538C50B485);
		}

		::UnityEngine::UIElements::IPanel* get_panel()
		{
			return ((::UnityEngine::UIElements::IPanel*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_GET_PANEL_OFFSET))(this);
		}

		::System::Void OnPointerMove(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONPOINTERMOVE_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void SendEvent_1(::UnityEngine::UIElements::EventBase* E0AE31CDB5AC59D6, ::UnityEngine::Event* B4A452117C86D2A8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::Event*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_SENDEVENT_1_OFFSET))(this, E0AE31CDB5AC59D6, B4A452117C86D2A8);
		}

		::System::Void OnSelect(::UnityEngine::EventSystems::BaseEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONSELECT_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnSubmit(::UnityEngine::EventSystems::BaseEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONSUBMIT_OFFSET))(this, F292D0538C50B485);
		}

		::System::Boolean ReadPointerData(::UnityEngine::UIElements::PanelEventHandler_PointerEvent* B18173C181BA5435, ::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485, ::UnityEngine::UIElements::PanelEventHandler_PointerEventType B17296B5C88A8355)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::PanelEventHandler_PointerEvent*, ::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::UIElements::PanelEventHandler_PointerEventType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_READPOINTERDATA_OFFSET))(this, B18173C181BA5435, F292D0538C50B485, B17296B5C88A8355);
		}

		::System::Void ProcessImguiEvents(::UnityEngine::UIElements::Focusable* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Focusable*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_PROCESSIMGUIEVENTS_OFFSET))(this, A729875DF9D84702);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONPOINTERUP_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnElementFocus(::UnityEngine::UIElements::FocusEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::FocusEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONELEMENTFOCUS_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void SendKeyUpEvent(::UnityEngine::Event* E0AE31CDB5AC59D6, ::UnityEngine::UIElements::Focusable* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Event*, ::UnityEngine::UIElements::Focusable*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_SENDKEYUPEVENT_OFFSET))(this, E0AE31CDB5AC59D6, A729875DF9D84702);
		}

		::System::Void SendKeyDownEvent(::UnityEngine::Event* E0AE31CDB5AC59D6, ::UnityEngine::UIElements::Focusable* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Event*, ::UnityEngine::UIElements::Focusable*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_SENDKEYDOWNEVENT_OFFSET))(this, E0AE31CDB5AC59D6, A729875DF9D84702);
		}

		::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONPOINTERENTER_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnElementBlur(::UnityEngine::UIElements::BlurEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BlurEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONELEMENTBLUR_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::UnityEngine::GameObject* get_selectableGameObject()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_GET_SELECTABLEGAMEOBJECT_OFFSET))(this);
		}

		::System::Void OnScroll(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONSCROLL_OFFSET))(this, F292D0538C50B485);
		}

		::System::Boolean get_isCurrentFocusedPanel()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_GET_ISCURRENTFOCUSEDPANEL_OFFSET))(this);
		}

		::System::Void set_panel(::UnityEngine::UIElements::IPanel* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_SET_PANEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnCancel(::UnityEngine::EventSystems::BaseEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONCANCEL_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPanelDestroyed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONPANELDESTROYED_OFFSET))(this);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELEVENTHANDLER_ONPOINTERDOWN_OFFSET))(this, F292D0538C50B485);
		}
	};
}
