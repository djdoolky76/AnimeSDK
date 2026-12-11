#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BindableElement.h"
#include "unitysdk/UnityEngine/UIElements/KeyboardNavigationOperation.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class AttachToPanelEvent; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class KeyboardNavigationManipulator; }
namespace UnityEngine::UIElements { class Toggle; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { template <typename T> class ChangeEvent_1; }

#define UNITYENGINE_UIELEMENTS_FOLDOUT_APPLY_1_OFFSET UNITYSDK_OFFSET(0x15286400)
#define UNITYENGINE_UIELEMENTS_FOLDOUT_APPLY_OFFSET UNITYSDK_OFFSET(0x152862D0)
#define UNITYENGINE_UIELEMENTS_FOLDOUT_GET_CONTENTCONTAINER_OFFSET UNITYSDK_OFFSET(0x15285F20)
#define UNITYENGINE_UIELEMENTS_FOLDOUT_GET_TOGGLE_OFFSET UNITYSDK_OFFSET(0x152863F0)
#define UNITYENGINE_UIELEMENTS_FOLDOUT_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x152863E0)
#define UNITYENGINE_UIELEMENTS_FOLDOUT_ONATTACHTOPANEL_OFFSET UNITYSDK_OFFSET(0x15285C00)
#define UNITYENGINE_UIELEMENTS_FOLDOUT_ONVIEWDATAREADY_OFFSET UNITYSDK_OFFSET(0x15285F30)
#define UNITYENGINE_UIELEMENTS_FOLDOUT_SETVALUEWITHOUTNOTIFY_OFFSET UNITYSDK_OFFSET(0x152853A0)
#define UNITYENGINE_UIELEMENTS_FOLDOUT_SET_TEXT_OFFSET UNITYSDK_OFFSET(0x15285A60)
#define UNITYENGINE_UIELEMENTS_FOLDOUT_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x15285720)
#define UNITYENGINE_UIELEMENTS_FOLDOUT__CCTOR_OFFSET UNITYSDK_OFFSET(0x15285620)
#define UNITYENGINE_UIELEMENTS_FOLDOUT__CTOR_OFFSET UNITYSDK_OFFSET(0x15284E00)
#define UNITYENGINE_UIELEMENTS_FOLDOUT___CTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x15286390)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Foldout_TypeDefinitionIndex = 49185;

	class Foldout : public ::UnityEngine::UIElements::BindableElement
	{
	public:
		static ::System::String** StaticGet_toggleUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Foldout_TypeDefinitionIndex)->GetStaticField(0x2B1B0, 2);
		}
		static ::System::String** StaticGet_contentUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Foldout_TypeDefinitionIndex)->GetStaticField(0x2B1B8, 2);
		}
		static ::System::String** StaticGet_checkmarkUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Foldout_TypeDefinitionIndex)->GetStaticField(0x2B1C0, 2);
		}
		static ::System::String** StaticGet_textUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Foldout_TypeDefinitionIndex)->GetStaticField(0x2B1C8, 2);
		}
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Foldout_TypeDefinitionIndex)->GetStaticField(0x2B1D0, 2);
		}
		static ::System::String** StaticGet_toggleInspectorUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Foldout_TypeDefinitionIndex)->GetStaticField(0x2B1D8, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Foldout_TypeDefinitionIndex)->GetStaticField(0x2B1E0, 2);
		}
		static ::System::String** StaticGet_ussFoldoutDepthClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Foldout_TypeDefinitionIndex)->GetStaticField(0x2B1E8, 2);
		}
		static ::System::Int32* StaticGet_ussFoldoutMaxDepth()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Foldout_TypeDefinitionIndex)->GetStaticField(0xCCB0, 1);
		}
		::UnityEngine::UIElements::Toggle* m_Toggle; // 0x3D8
		::UnityEngine::UIElements::VisualElement* m_Container; // 0x3E0
		::System::Boolean m_Value; // 0x3E8
		::System::Byte _padding0[0x7];
		::UnityEngine::UIElements::KeyboardNavigationManipulator* m_NavigationManipulator; // 0x3F0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOLDOUT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOLDOUT__CCTOR_OFFSET))();
		}

		::System::Void SetValueWithoutNotify(::System::Boolean ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOLDOUT_SETVALUEWITHOUTNOTIFY_OFFSET))(this, ECDDFC3D05167075);
		}

		::System::Void set_value(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOLDOUT_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_text(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOLDOUT_SET_TEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnAttachToPanel(::UnityEngine::UIElements::AttachToPanelEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::AttachToPanelEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOLDOUT_ONATTACHTOPANEL_OFFSET))(this, E69733F733EB6B08);
		}

		::UnityEngine::UIElements::VisualElement* get_contentContainer()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOLDOUT_GET_CONTENTCONTAINER_OFFSET))(this);
		}

		::System::Void OnViewDataReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOLDOUT_ONVIEWDATAREADY_OFFSET))(this);
		}

		::System::Boolean Apply(::UnityEngine::UIElements::KeyboardNavigationOperation E6B49DF44A8CE329)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::KeyboardNavigationOperation))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOLDOUT_APPLY_OFFSET))(this, E6B49DF44A8CE329);
		}

		::System::Void __ctor_b__29_0(::UnityEngine::UIElements::ChangeEvent_1<::System::Boolean>* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ChangeEvent_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOLDOUT___CTOR_B__29_0_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Boolean get_value()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOLDOUT_GET_VALUE_OFFSET))(this);
		}

		::UnityEngine::UIElements::Toggle* get_toggle()
		{
			return ((::UnityEngine::UIElements::Toggle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOLDOUT_GET_TOGGLE_OFFSET))(this);
		}

		::System::Void Apply_1(::UnityEngine::UIElements::KeyboardNavigationOperation E6B49DF44A8CE329, ::UnityEngine::UIElements::EventBase* B4A452117C86D2A8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::KeyboardNavigationOperation, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOLDOUT_APPLY_1_OFFSET))(this, E6B49DF44A8CE329, B4A452117C86D2A8);
		}
	};
}
