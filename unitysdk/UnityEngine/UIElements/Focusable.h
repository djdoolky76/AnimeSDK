#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/CallbackEventHandler.h"

namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_FOCUSABLE_BLURIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0x1520ACC0)
#define UNITYENGINE_UIELEMENTS_FOCUSABLE_BLUR_OFFSET UNITYSDK_OFFSET(0x1520ADB0)
#define UNITYENGINE_UIELEMENTS_FOCUSABLE_EXECUTEDEFAULTACTIONDISABLED_OFFSET UNITYSDK_OFFSET(0x1520AC70)
#define UNITYENGINE_UIELEMENTS_FOCUSABLE_EXECUTEDEFAULTACTION_OFFSET UNITYSDK_OFFSET(0x1520B060)
#define UNITYENGINE_UIELEMENTS_FOCUSABLE_FOCUS_OFFSET UNITYSDK_OFFSET(0x1520AE00)
#define UNITYENGINE_UIELEMENTS_FOCUSABLE_GETFIRSTFOCUSABLECHILD_OFFSET UNITYSDK_OFFSET(0x1520AB50)
#define UNITYENGINE_UIELEMENTS_FOCUSABLE_GETFOCUSDELEGATE_OFFSET UNITYSDK_OFFSET(0x1520AAE0)
#define UNITYENGINE_UIELEMENTS_FOCUSABLE_GET_CANGRABFOCUS_OFFSET UNITYSDK_OFFSET(0x1520B0B0)
#define UNITYENGINE_UIELEMENTS_FOCUSABLE_GET_DELEGATESFOCUS_OFFSET UNITYSDK_OFFSET(0x151CBA50)
#define UNITYENGINE_UIELEMENTS_FOCUSABLE_GET_EXCLUDEFROMFOCUSRING_OFFSET UNITYSDK_OFFSET(0x151CBCF0)
#define UNITYENGINE_UIELEMENTS_FOCUSABLE_GET_FOCUSABLE_OFFSET UNITYSDK_OFFSET(0x1520ADF0)
#define UNITYENGINE_UIELEMENTS_FOCUSABLE_GET_TABINDEX_OFFSET UNITYSDK_OFFSET(0x1520B0C0)
#define UNITYENGINE_UIELEMENTS_FOCUSABLE_PROCESSEVENT_OFFSET UNITYSDK_OFFSET(0x1520AA90)
#define UNITYENGINE_UIELEMENTS_FOCUSABLE_SET_DELEGATESFOCUS_OFFSET UNITYSDK_OFFSET(0x151BDFA0)
#define UNITYENGINE_UIELEMENTS_FOCUSABLE_SET_EXCLUDEFROMFOCUSRING_OFFSET UNITYSDK_OFFSET(0x1520AD00)
#define UNITYENGINE_UIELEMENTS_FOCUSABLE_SET_FOCUSABLE_OFFSET UNITYSDK_OFFSET(0x1520B0E0)
#define UNITYENGINE_UIELEMENTS_FOCUSABLE_SET_TABINDEX_OFFSET UNITYSDK_OFFSET(0x1520B0D0)
#define UNITYENGINE_UIELEMENTS_FOCUSABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1520AA80)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Focusable_TypeDefinitionIndex = 48819;

	class Focusable : public ::UnityEngine::UIElements::CallbackEventHandler
	{
	public:
		::System::Boolean _focusable_k__BackingField; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 _tabIndex_k__BackingField; // 0x24
		::System::Boolean m_DelegatesFocus; // 0x28
		::System::Boolean m_ExcludeFromFocusRing; // 0x29

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSABLE__CTOR_OFFSET))(this);
		}

		::System::Void ProcessEvent(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSABLE_PROCESSEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Boolean get_excludeFromFocusRing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSABLE_GET_EXCLUDEFROMFOCUSRING_OFFSET))(this);
		}

		::UnityEngine::UIElements::Focusable* GetFocusDelegate()
		{
			return ((::UnityEngine::UIElements::Focusable*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSABLE_GETFOCUSDELEGATE_OFFSET))(this);
		}

		::System::Void ExecuteDefaultActionDisabled(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSABLE_EXECUTEDEFAULTACTIONDISABLED_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void BlurImmediately()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSABLE_BLURIMMEDIATELY_OFFSET))(this);
		}

		::System::Void set_delegatesFocus(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSABLE_SET_DELEGATESFOCUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_excludeFromFocusRing(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSABLE_SET_EXCLUDEFROMFOCUSRING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Blur()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSABLE_BLUR_OFFSET))(this);
		}

		::System::Boolean get_focusable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSABLE_GET_FOCUSABLE_OFFSET))(this);
		}

		::System::Void Focus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSABLE_FOCUS_OFFSET))(this);
		}

		::System::Void ExecuteDefaultAction(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSABLE_EXECUTEDEFAULTACTION_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Boolean get_canGrabFocus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSABLE_GET_CANGRABFOCUS_OFFSET))(this);
		}

		::System::Int32 get_tabIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSABLE_GET_TABINDEX_OFFSET))(this);
		}

		::System::Void set_tabIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSABLE_SET_TABINDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::UIElements::Focusable* GetFirstFocusableChild(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::UnityEngine::UIElements::Focusable*(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSABLE_GETFIRSTFOCUSABLECHILD_OFFSET))(F0C4ECA279DECEFD);
		}

		::System::Void set_focusable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSABLE_SET_FOCUSABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_delegatesFocus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSABLE_GET_DELEGATESFOCUS_OFFSET))(this);
		}
	};
}
