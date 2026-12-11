#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class IGroupBoxOption; }
namespace UnityEngine::UIElements { class RadioButton; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { template <typename T> class ChangeEvent_1; }
namespace UnityEngine::UIElements { template <typename T> class EventCallback_1; }

#define UNITYENGINE_UIELEMENTS_RADIOBUTTONGROUP_GET_CONTENTCONTAINER_OFFSET UNITYSDK_OFFSET(0x151CD6C0)
#define UNITYENGINE_UIELEMENTS_RADIOBUTTONGROUP_RADIOBUTTONVALUECHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x151CD5D0)
#define UNITYENGINE_UIELEMENTS_RADIOBUTTONGROUP_SETVALUEWITHOUTNOTIFY_OFFSET UNITYSDK_OFFSET(0x151CD6E0)
#define UNITYENGINE_UIELEMENTS_RADIOBUTTONGROUP_SET_CHOICES_OFFSET UNITYSDK_OFFSET(0x151CCBB0)
#define UNITYENGINE_UIELEMENTS_RADIOBUTTONGROUP_UNITYENGINE_UIELEMENTS_IGROUPBOX_ONOPTIONADDED_OFFSET UNITYSDK_OFFSET(0x151CC570)
#define UNITYENGINE_UIELEMENTS_RADIOBUTTONGROUP_UNITYENGINE_UIELEMENTS_IGROUPBOX_ONOPTIONREMOVED_OFFSET UNITYSDK_OFFSET(0x151CC730)
#define UNITYENGINE_UIELEMENTS_RADIOBUTTONGROUP_UPDATERADIOBUTTONS_OFFSET UNITYSDK_OFFSET(0x151CD420)
#define UNITYENGINE_UIELEMENTS_RADIOBUTTONGROUP__CCTOR_OFFSET UNITYSDK_OFFSET(0x151CC880)
#define UNITYENGINE_UIELEMENTS_RADIOBUTTONGROUP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x151CD6D0)
#define UNITYENGINE_UIELEMENTS_RADIOBUTTONGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x151CC8D0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int RadioButtonGroup_TypeDefinitionIndex = 48586;

	class RadioButtonGroup
	{
	public:
		static ::System::String** StaticGet_containerUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(RadioButtonGroup_TypeDefinitionIndex)->GetStaticField(0x2AF20, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(RadioButtonGroup_TypeDefinitionIndex)->GetStaticField(0x2AF28, 2);
		}
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::RadioButton*>* m_RadioButtons; // 0x440
		::UnityEngine::UIElements::EventCallback_1<::UnityEngine::UIElements::ChangeEvent_1<::System::Boolean>*>* m_RadioButtonValueChangedCallback; // 0x448
		::UnityEngine::UIElements::VisualElement* m_RadioButtonContainer; // 0x450

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTONGROUP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* BBA57A1F07D4D913, ::System::Collections::Generic::List_1<::System::String*>* EBB2B9F9FE70FAA5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTONGROUP__CTOR_OFFSET))(this, BBA57A1F07D4D913, EBB2B9F9FE70FAA5);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTONGROUP__CTOR_1_OFFSET))(this);
		}

		::System::Void UnityEngine_UIElements_IGroupBox_OnOptionAdded(::UnityEngine::UIElements::IGroupBoxOption* A2BA30312AD26BE7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IGroupBoxOption*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTONGROUP_UNITYENGINE_UIELEMENTS_IGROUPBOX_ONOPTIONADDED_OFFSET))(this, A2BA30312AD26BE7);
		}

		::System::Void UnityEngine_UIElements_IGroupBox_OnOptionRemoved(::UnityEngine::UIElements::IGroupBoxOption* A2BA30312AD26BE7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IGroupBoxOption*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTONGROUP_UNITYENGINE_UIELEMENTS_IGROUPBOX_ONOPTIONREMOVED_OFFSET))(this, A2BA30312AD26BE7);
		}

		::System::Void UpdateRadioButtons()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTONGROUP_UPDATERADIOBUTTONS_OFFSET))(this);
		}

		::System::Void RadioButtonValueChangedCallback(::UnityEngine::UIElements::ChangeEvent_1<::System::Boolean>* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ChangeEvent_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTONGROUP_RADIOBUTTONVALUECHANGEDCALLBACK_OFFSET))(this, E69733F733EB6B08);
		}

		::UnityEngine::UIElements::VisualElement* get_contentContainer()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTONGROUP_GET_CONTENTCONTAINER_OFFSET))(this);
		}

		::System::Void set_choices(::System::Collections::Generic::IEnumerable_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::String*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTONGROUP_SET_CHOICES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetValueWithoutNotify(::System::Int32 ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTONGROUP_SETVALUEWITHOUTNOTIFY_OFFSET))(this, ECDDFC3D05167075);
		}
	};
}
