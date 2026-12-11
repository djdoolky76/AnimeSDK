#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class Clickable; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class Label; }
namespace UnityEngine::UIElements { class NavigationSubmitEvent; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_BASEBOOLFIELD_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x152E4B10)
#define UNITYENGINE_UIELEMENTS_BASEBOOLFIELD_INITLABEL_OFFSET UNITYSDK_OFFSET(0x152D1920)
#define UNITYENGINE_UIELEMENTS_BASEBOOLFIELD_ONCLICKEVENT_OFFSET UNITYSDK_OFFSET(0x152E4D40)
#define UNITYENGINE_UIELEMENTS_BASEBOOLFIELD_ONNAVIGATIONSUBMIT_OFFSET UNITYSDK_OFFSET(0x152E4D10)
#define UNITYENGINE_UIELEMENTS_BASEBOOLFIELD_REGISTEREDITINGCALLBACKS_OFFSET UNITYSDK_OFFSET(0x152E4630)
#define UNITYENGINE_UIELEMENTS_BASEBOOLFIELD_SETVALUEWITHOUTNOTIFY_OFFSET UNITYSDK_OFFSET(0x152E44A0)
#define UNITYENGINE_UIELEMENTS_BASEBOOLFIELD_SET_TEXT_OFFSET UNITYSDK_OFFSET(0x152D1C20)
#define UNITYENGINE_UIELEMENTS_BASEBOOLFIELD_TOGGLEVALUE_OFFSET UNITYSDK_OFFSET(0x152E47E0)
#define UNITYENGINE_UIELEMENTS_BASEBOOLFIELD_UNREGISTEREDITINGCALLBACKS_OFFSET UNITYSDK_OFFSET(0x152E4B40)
#define UNITYENGINE_UIELEMENTS_BASEBOOLFIELD_UPDATEMIXEDVALUECONTENT_OFFSET UNITYSDK_OFFSET(0x152E4820)
#define UNITYENGINE_UIELEMENTS_BASEBOOLFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x152D1020)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseBoolField_TypeDefinitionIndex = 49312;

	class BaseBoolField
	{
	public:
		::UnityEngine::UIElements::Label* m_Label; // 0x440
		::UnityEngine::UIElements::VisualElement* m_CheckMark; // 0x448
		::UnityEngine::UIElements::Clickable* m_Clickable; // 0x450
		::System::String* m_OriginalText; // 0x458

		::System::Void _ctor(::System::String* BBA57A1F07D4D913)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEBOOLFIELD__CTOR_OFFSET))(this, BBA57A1F07D4D913);
		}

		::System::Void SetValueWithoutNotify(::System::Boolean ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEBOOLFIELD_SETVALUEWITHOUTNOTIFY_OFFSET))(this, ECDDFC3D05167075);
		}

		::System::Void RegisterEditingCallbacks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEBOOLFIELD_REGISTEREDITINGCALLBACKS_OFFSET))(this);
		}

		::System::Void InitLabel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEBOOLFIELD_INITLABEL_OFFSET))(this);
		}

		::System::Void ToggleValue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEBOOLFIELD_TOGGLEVALUE_OFFSET))(this);
		}

		::System::Void UpdateMixedValueContent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEBOOLFIELD_UPDATEMIXEDVALUECONTENT_OFFSET))(this);
		}

		::System::Void UnregisterEditingCallbacks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEBOOLFIELD_UNREGISTEREDITINGCALLBACKS_OFFSET))(this);
		}

		::System::Void OnNavigationSubmit(::UnityEngine::UIElements::NavigationSubmitEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::NavigationSubmitEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEBOOLFIELD_ONNAVIGATIONSUBMIT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnClickEvent(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEBOOLFIELD_ONCLICKEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void set_text(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEBOOLFIELD_SET_TEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_text()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEBOOLFIELD_GET_TEXT_OFFSET))(this);
		}
	};
}
