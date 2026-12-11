#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/HelpBoxMessageType.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class Label; }

#define UNITYENGINE_UIELEMENTS_HELPBOX_GETICONCLASS_OFFSET UNITYSDK_OFFSET(0x152EDF60)
#define UNITYENGINE_UIELEMENTS_HELPBOX_SET_MESSAGETYPE_OFFSET UNITYSDK_OFFSET(0x152EDCF0)
#define UNITYENGINE_UIELEMENTS_HELPBOX_SET_TEXT_OFFSET UNITYSDK_OFFSET(0x152EDE70)
#define UNITYENGINE_UIELEMENTS_HELPBOX_UPDATEICON_OFFSET UNITYSDK_OFFSET(0x152EDD10)
#define UNITYENGINE_UIELEMENTS_HELPBOX__CCTOR_OFFSET UNITYSDK_OFFSET(0x152EDEA0)
#define UNITYENGINE_UIELEMENTS_HELPBOX__CTOR_1_OFFSET UNITYSDK_OFFSET(0x152EE170)
#define UNITYENGINE_UIELEMENTS_HELPBOX__CTOR_OFFSET UNITYSDK_OFFSET(0x152EDFE0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int HelpBox_TypeDefinitionIndex = 49360;

	class HelpBox : public ::UnityEngine::UIElements::VisualElement
	{
	public:
		static ::System::String** StaticGet_iconwarningUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(HelpBox_TypeDefinitionIndex)->GetStaticField(0x2B848, 2);
		}
		static ::System::String** StaticGet_iconInfoUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(HelpBox_TypeDefinitionIndex)->GetStaticField(0x2B850, 2);
		}
		static ::System::String** StaticGet_iconErrorUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(HelpBox_TypeDefinitionIndex)->GetStaticField(0x2B858, 2);
		}
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(HelpBox_TypeDefinitionIndex)->GetStaticField(0x2B860, 2);
		}
		static ::System::String** StaticGet_iconUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(HelpBox_TypeDefinitionIndex)->GetStaticField(0x2B868, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(HelpBox_TypeDefinitionIndex)->GetStaticField(0x2B870, 2);
		}
		::UnityEngine::UIElements::HelpBoxMessageType m_HelpBoxMessageType; // 0x3C8
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::VisualElement* m_Icon; // 0x3D0
		::System::String* m_IconClass; // 0x3D8
		::UnityEngine::UIElements::Label* m_Label; // 0x3E0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_HELPBOX__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* A2844BA7B3ADC246, ::UnityEngine::UIElements::HelpBoxMessageType E513B9D8AA9B046A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::UIElements::HelpBoxMessageType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_HELPBOX__CTOR_OFFSET))(this, A2844BA7B3ADC246, E513B9D8AA9B046A);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_HELPBOX__CTOR_1_OFFSET))(this);
		}

		::System::Void set_messageType(::UnityEngine::UIElements::HelpBoxMessageType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::HelpBoxMessageType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_HELPBOX_SET_MESSAGETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_text(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_HELPBOX_SET_TEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* GetIconClass(::UnityEngine::UIElements::HelpBoxMessageType E513B9D8AA9B046A)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::UIElements::HelpBoxMessageType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_HELPBOX_GETICONCLASS_OFFSET))(this, E513B9D8AA9B046A);
		}

		::System::Void UpdateIcon(::UnityEngine::UIElements::HelpBoxMessageType E513B9D8AA9B046A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::HelpBoxMessageType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_HELPBOX_UPDATEICON_OFFSET))(this, E513B9D8AA9B046A);
		}
	};
}
