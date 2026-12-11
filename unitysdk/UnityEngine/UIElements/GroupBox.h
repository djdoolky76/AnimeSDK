#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BindableElement.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class IGroupBoxOption; }
namespace UnityEngine::UIElements { class Label; }

#define UNITYENGINE_UIELEMENTS_GROUPBOX_SET_TEXT_OFFSET UNITYSDK_OFFSET(0x15203FE0)
#define UNITYENGINE_UIELEMENTS_GROUPBOX_UNITYENGINE_UIELEMENTS_IGROUPBOX_ONOPTIONADDED_OFFSET UNITYSDK_OFFSET(0x15204200)
#define UNITYENGINE_UIELEMENTS_GROUPBOX_UNITYENGINE_UIELEMENTS_IGROUPBOX_ONOPTIONREMOVED_OFFSET UNITYSDK_OFFSET(0x15203F30)
#define UNITYENGINE_UIELEMENTS_GROUPBOX__CCTOR_OFFSET UNITYSDK_OFFSET(0x152041B0)
#define UNITYENGINE_UIELEMENTS_GROUPBOX__CTOR_1_OFFSET UNITYSDK_OFFSET(0x152041A0)
#define UNITYENGINE_UIELEMENTS_GROUPBOX__CTOR_OFFSET UNITYSDK_OFFSET(0x15203F40)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int GroupBox_TypeDefinitionIndex = 48779;

	class GroupBox : public ::UnityEngine::UIElements::BindableElement
	{
	public:
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GroupBox_TypeDefinitionIndex)->GetStaticField(0x2AD48, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GroupBox_TypeDefinitionIndex)->GetStaticField(0x2AD50, 2);
		}
		::UnityEngine::UIElements::Label* m_TitleLabel; // 0x3D8

		::System::Void _ctor(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GROUPBOX__CTOR_OFFSET))(this, A2844BA7B3ADC246);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GROUPBOX__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GROUPBOX__CCTOR_OFFSET))();
		}

		::System::Void UnityEngine_UIElements_IGroupBox_OnOptionRemoved(::UnityEngine::UIElements::IGroupBoxOption* A2BA30312AD26BE7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IGroupBoxOption*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GROUPBOX_UNITYENGINE_UIELEMENTS_IGROUPBOX_ONOPTIONREMOVED_OFFSET))(this, A2BA30312AD26BE7);
		}

		::System::Void set_text(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GROUPBOX_SET_TEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UnityEngine_UIElements_IGroupBox_OnOptionAdded(::UnityEngine::UIElements::IGroupBoxOption* A2BA30312AD26BE7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IGroupBoxOption*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_GROUPBOX_UNITYENGINE_UIELEMENTS_IGROUPBOX_ONOPTIONADDED_OFFSET))(this, A2BA30312AD26BE7);
		}
	};
}
