#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements { class ContextualMenuManager; }
namespace UnityEngine::UIElements { class DropdownMenu; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class IEventHandler; }
namespace UnityEngine::UIElements { class IPanel; }

#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT_GETPOOLED_OFFSET UNITYSDK_OFFSET(0x15227ED0)
#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT_GET_MENU_OFFSET UNITYSDK_OFFSET(0x15227E50)
#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT_GET_TRIGGEREVENT_OFFSET UNITYSDK_OFFSET(0x15227C80)
#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT_INIT_OFFSET UNITYSDK_OFFSET(0x15227D10)
#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT_LOCALINIT_OFFSET UNITYSDK_OFFSET(0x15227E00)
#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT_POSTDISPATCH_OFFSET UNITYSDK_OFFSET(0x15227C90)
#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT_SET_MENU_OFFSET UNITYSDK_OFFSET(0x152286C0)
#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT_SET_TRIGGEREVENT_OFFSET UNITYSDK_OFFSET(0x152286B0)
#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x152285F0)
#define UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x15227E60)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ContextualMenuPopulateEvent_TypeDefinitionIndex = 48870;

	class ContextualMenuPopulateEvent
	{
	public:
		::UnityEngine::UIElements::DropdownMenu* _menu_k__BackingField; // 0xC0
		::UnityEngine::UIElements::EventBase* _triggerEvent_k__BackingField; // 0xC8
		::UnityEngine::UIElements::ContextualMenuManager* m_ContextualMenuManager; // 0xD0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT__CCTOR_OFFSET))();
		}

		::UnityEngine::UIElements::EventBase* get_triggerEvent()
		{
			return ((::UnityEngine::UIElements::EventBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT_GET_TRIGGEREVENT_OFFSET))(this);
		}

		::System::Void PostDispatch(::UnityEngine::UIElements::IPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT_POSTDISPATCH_OFFSET))(this, F67408ECACB668A2);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT_INIT_OFFSET))(this);
		}

		::System::Void LocalInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT_LOCALINIT_OFFSET))(this);
		}

		::UnityEngine::UIElements::DropdownMenu* get_menu()
		{
			return ((::UnityEngine::UIElements::DropdownMenu*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT_GET_MENU_OFFSET))(this);
		}

		static ::UnityEngine::UIElements::ContextualMenuPopulateEvent* GetPooled(::UnityEngine::UIElements::EventBase* E8F8E74323FB9A1E, ::UnityEngine::UIElements::DropdownMenu* AA96453EF61D3982, ::UnityEngine::UIElements::IEventHandler* A729875DF9D84702, ::UnityEngine::UIElements::ContextualMenuManager* E918EF4814BBD4E6)
		{
			return ((::UnityEngine::UIElements::ContextualMenuPopulateEvent*(*)(::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::DropdownMenu*, ::UnityEngine::UIElements::IEventHandler*, ::UnityEngine::UIElements::ContextualMenuManager*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT_GETPOOLED_OFFSET))(E8F8E74323FB9A1E, AA96453EF61D3982, A729875DF9D84702, E918EF4814BBD4E6);
		}

		::System::Void set_triggerEvent(::UnityEngine::UIElements::EventBase* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT_SET_TRIGGEREVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_menu(::UnityEngine::UIElements::DropdownMenu* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::DropdownMenu*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CONTEXTUALMENUPOPULATEEVENT_SET_MENU_OFFSET))(this, E195662459BB85EA);
		}
	};
}
