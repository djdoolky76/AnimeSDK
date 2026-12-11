#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PopupField_1_TypeDefinitionIndex = 48710;

	template <typename T>
	class PopupField_1
	{
	public:
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(PopupField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(PopupField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(PopupField_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Int32 m_Index; // 0x0
	};
}
