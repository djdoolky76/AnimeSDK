#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/ScrollerVisibility.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class ScrollView; }
namespace UnityEngine::UIElements { class TextElement; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TextInputBaseField_1_TextInputBase_TypeDefinitionIndex = 49056;

	template <typename T>
	class TextInputBaseField_1_TextInputBase : public ::UnityEngine::UIElements::VisualElement
	{
	public:
		static ::System::String** StaticGet_innerComponentsModifierName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextInputBaseField_1_TextInputBase_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_innerTextElementUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextInputBaseField_1_TextInputBase_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_innerTextElementWithScrollViewUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextInputBaseField_1_TextInputBase_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_horizontalVariantInnerTextElementUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextInputBaseField_1_TextInputBase_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_verticalVariantInnerTextElementUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextInputBaseField_1_TextInputBase_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_verticalHorizontalVariantInnerTextElementUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextInputBaseField_1_TextInputBase_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_innerScrollviewUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextInputBaseField_1_TextInputBase_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_innerViewportUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextInputBaseField_1_TextInputBase_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_innerContentContainerUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextInputBaseField_1_TextInputBase_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::UnityEngine::UIElements::TextElement* _textElement_k__BackingField; // 0x0
		::UnityEngine::UIElements::ScrollView* scrollView; // 0x0
		::UnityEngine::UIElements::VisualElement* multilineContainer; // 0x0
		::System::Boolean _isDragging_k__BackingField; // 0x0
		::UnityEngine::Vector2 scrollOffset; // 0x0
		::System::Boolean m_ScrollViewWasClamped; // 0x0
		::UnityEngine::Vector2 lastCursorPos; // 0x0
		::UnityEngine::UIElements::ScrollerVisibility m_VerticalScrollerVisibility; // 0x0
	};
}
