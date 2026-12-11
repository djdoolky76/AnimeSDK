#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BaseBoolField.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class AttachToPanelEvent; }
namespace UnityEngine::UIElements { class DetachFromPanelEvent; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_RADIOBUTTON_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1526C020)
#define UNITYENGINE_UIELEMENTS_RADIOBUTTON_INITLABEL_OFFSET UNITYSDK_OFFSET(0x1526C7A0)
#define UNITYENGINE_UIELEMENTS_RADIOBUTTON_ONOPTIONATTACHTOPANEL_OFFSET UNITYSDK_OFFSET(0x1526C660)
#define UNITYENGINE_UIELEMENTS_RADIOBUTTON_ONOPTIONDETACHFROMPANEL_OFFSET UNITYSDK_OFFSET(0x1526C5E0)
#define UNITYENGINE_UIELEMENTS_RADIOBUTTON_SETVALUEWITHOUTNOTIFY_OFFSET UNITYSDK_OFFSET(0x1526C640)
#define UNITYENGINE_UIELEMENTS_RADIOBUTTON_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1526C3A0)
#define UNITYENGINE_UIELEMENTS_RADIOBUTTON_TOGGLEVALUE_OFFSET UNITYSDK_OFFSET(0x1526C6C0)
#define UNITYENGINE_UIELEMENTS_RADIOBUTTON_UNITYENGINE_UIELEMENTS_IGROUPBOXOPTION_SETSELECTED_OFFSET UNITYSDK_OFFSET(0x1526C030)
#define UNITYENGINE_UIELEMENTS_RADIOBUTTON_UPDATECHECKMARK_OFFSET UNITYSDK_OFFSET(0x1526C420)
#define UNITYENGINE_UIELEMENTS_RADIOBUTTON_UPDATEMIXEDVALUECONTENT_OFFSET UNITYSDK_OFFSET(0x1526C700)
#define UNITYENGINE_UIELEMENTS_RADIOBUTTON__CCTOR_OFFSET UNITYSDK_OFFSET(0x1526C520)
#define UNITYENGINE_UIELEMENTS_RADIOBUTTON__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1526C060)
#define UNITYENGINE_UIELEMENTS_RADIOBUTTON__CTOR_OFFSET UNITYSDK_OFFSET(0x1526C050)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int RadioButton_TypeDefinitionIndex = 49112;

	class RadioButton : public ::UnityEngine::UIElements::BaseBoolField
	{
	public:
		static ::System::String** StaticGet_textUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(RadioButton_TypeDefinitionIndex)->GetStaticField(0x2B358, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(RadioButton_TypeDefinitionIndex)->GetStaticField(0x2B360, 2);
		}
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(RadioButton_TypeDefinitionIndex)->GetStaticField(0x2B368, 2);
		}
		static ::System::String** StaticGet_checkmarkUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(RadioButton_TypeDefinitionIndex)->GetStaticField(0x2B370, 2);
		}
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(RadioButton_TypeDefinitionIndex)->GetStaticField(0x2B378, 2);
		}
		static ::System::String** StaticGet_checkmarkBackgroundUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(RadioButton_TypeDefinitionIndex)->GetStaticField(0x2B380, 2);
		}
		::UnityEngine::UIElements::VisualElement* m_CheckmarkBackground; // 0x460

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTON__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTON__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::System::String* BBA57A1F07D4D913)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTON__CTOR_1_OFFSET))(this, BBA57A1F07D4D913);
		}

		::System::Boolean get_value()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTON_GET_VALUE_OFFSET))(this);
		}

		::System::Void UnityEngine_UIElements_IGroupBoxOption_SetSelected(::System::Boolean BC691CF8F3179009)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTON_UNITYENGINE_UIELEMENTS_IGROUPBOXOPTION_SETSELECTED_OFFSET))(this, BC691CF8F3179009);
		}

		::System::Void set_value(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTON_SET_VALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnOptionDetachFromPanel(::UnityEngine::UIElements::DetachFromPanelEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::DetachFromPanelEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTON_ONOPTIONDETACHFROMPANEL_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void SetValueWithoutNotify(::System::Boolean ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTON_SETVALUEWITHOUTNOTIFY_OFFSET))(this, ECDDFC3D05167075);
		}

		::System::Void OnOptionAttachToPanel(::UnityEngine::UIElements::AttachToPanelEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::AttachToPanelEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTON_ONOPTIONATTACHTOPANEL_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void ToggleValue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTON_TOGGLEVALUE_OFFSET))(this);
		}

		::System::Void UpdateMixedValueContent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTON_UPDATEMIXEDVALUECONTENT_OFFSET))(this);
		}

		::System::Void InitLabel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTON_INITLABEL_OFFSET))(this);
		}

		::System::Void UpdateCheckmark()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RADIOBUTTON_UPDATECHECKMARK_OFFSET))(this);
		}
	};
}
