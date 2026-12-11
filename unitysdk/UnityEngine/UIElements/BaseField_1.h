#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BindableElement.h"
#include "unitysdk/UnityEngine/UIElements/CustomStyleProperty_1.h"
#include "unitysdk/UnityEngine/PropertyName.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine::UIElements { class Label; }
namespace UnityEngine::UIElements { class VisualElement; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseField_1_TypeDefinitionIndex = 49492;

	template <typename T>
	class BaseField_1 : public ::UnityEngine::UIElements::BindableElement
	{
	public:
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_noLabelVariantUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_labelDraggerVariantUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_mixedValueLabelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_alignedFieldUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_inspectorFieldUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_mixedValueString()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::UnityEngine::PropertyName* StaticGet_serializedPropertyCopyName()
		{
			return (::UnityEngine::PropertyName*)Il2CppClass::FromTypeDefinitionIndex(BaseField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::UnityEngine::UIElements::CustomStyleProperty_1<::System::Single>* StaticGet_s_LabelWidthRatioProperty()
		{
			return (::UnityEngine::UIElements::CustomStyleProperty_1<::System::Single>*)Il2CppClass::FromTypeDefinitionIndex(BaseField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::UnityEngine::UIElements::CustomStyleProperty_1<::System::Single>* StaticGet_s_LabelExtraPaddingProperty()
		{
			return (::UnityEngine::UIElements::CustomStyleProperty_1<::System::Single>*)Il2CppClass::FromTypeDefinitionIndex(BaseField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::UnityEngine::UIElements::CustomStyleProperty_1<::System::Single>* StaticGet_s_LabelBaseMinWidthProperty()
		{
			return (::UnityEngine::UIElements::CustomStyleProperty_1<::System::Single>*)Il2CppClass::FromTypeDefinitionIndex(BaseField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::UnityEngine::UIElements::CustomStyleProperty_1<::System::Single>* StaticGet_s_LabelExtraContextWidthProperty()
		{
			return (::UnityEngine::UIElements::CustomStyleProperty_1<::System::Single>*)Il2CppClass::FromTypeDefinitionIndex(BaseField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Single m_LabelWidthRatio; // 0x0
		::System::Single m_LabelExtraPadding; // 0x0
		::System::Single m_LabelBaseMinWidth; // 0x0
		::System::Single m_LabelExtraContextWidth; // 0x0
		::UnityEngine::UIElements::VisualElement* m_VisualInput; // 0x0
		T m_Value; // 0x0
		::System::Func_2<T, T>* onValidateValue; // 0x0
		::UnityEngine::UIElements::Label* _labelElement_k__BackingField; // 0x0
		::System::Boolean m_ShowMixedValue; // 0x0
		::UnityEngine::UIElements::Label* m_MixedValueLabel; // 0x0
		::System::Boolean m_SkipValidation; // 0x0
		::UnityEngine::UIElements::VisualElement* m_CachedContextWidthElement; // 0x0
		::UnityEngine::UIElements::VisualElement* m_CachedInspectorElement; // 0x0
		::System::Action* _UnityEngine_UIElements_IEditableElement_editingStarted_k__BackingField; // 0x0
		::System::Action* _UnityEngine_UIElements_IEditableElement_editingEnded_k__BackingField; // 0x0
	};
}
