#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class IGenericMenu; }
namespace UnityEngine::UIElements { class TextElement; }
namespace UnityEngine::UIElements { class VisualElement; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BasePopupField_2_TypeDefinitionIndex = 49321;

	template <typename T1, typename T2>
	class BasePopupField_2
	{
	public:
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BasePopupField_2_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_textUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BasePopupField_2_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_arrowUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BasePopupField_2_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BasePopupField_2_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BasePopupField_2_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Collections::Generic::List_1<T1>* m_Choices; // 0x0
		::UnityEngine::UIElements::TextElement* m_TextElement; // 0x0
		::UnityEngine::UIElements::VisualElement* m_ArrowElement; // 0x0
		::System::Func_2<T1, ::System::String*>* m_FormatSelectedValueCallback; // 0x0
		::System::Func_2<T1, ::System::String*>* m_FormatListItemCallback; // 0x0
		::System::Func_1<::UnityEngine::UIElements::IGenericMenu*>* createMenuCallback; // 0x0
	};
}
