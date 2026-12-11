#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/CustomStyleProperty_1.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TextInputBaseField_1_TypeDefinitionIndex = 49057;

	template <typename T>
	class TextInputBaseField_1
	{
	public:
		static ::UnityEngine::UIElements::CustomStyleProperty_1<::UnityEngine::Color>* StaticGet_s_SelectionColorProperty()
		{
			return (::UnityEngine::UIElements::CustomStyleProperty_1<::UnityEngine::Color>*)Il2CppClass::FromTypeDefinitionIndex(TextInputBaseField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::UnityEngine::UIElements::CustomStyleProperty_1<::UnityEngine::Color>* StaticGet_s_CursorColorProperty()
		{
			return (::UnityEngine::UIElements::CustomStyleProperty_1<::UnityEngine::Color>*)Il2CppClass::FromTypeDefinitionIndex(TextInputBaseField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextInputBaseField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextInputBaseField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextInputBaseField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_multilineContainerClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextInputBaseField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_singleLineInputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextInputBaseField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_multilineInputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextInputBaseField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_multilineInputWithScrollViewUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextInputBaseField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_textInputUssName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TextInputBaseField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Int32 m_VisualInputTabIndex; // 0x0
		::System::Object* m_TextInputBase; // 0x0
		::System::Action_1<::System::Boolean>* onIsReadOnlyChanged; // 0x0
	};
}
