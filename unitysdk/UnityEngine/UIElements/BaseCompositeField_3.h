#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseCompositeField_3_TypeDefinitionIndex = 49259;

	template <typename T1, typename T2, typename T3>
	class BaseCompositeField_3
	{
	public:
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseCompositeField_3_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseCompositeField_3_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseCompositeField_3_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_spacerUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseCompositeField_3_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_multilineVariantUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseCompositeField_3_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_fieldGroupUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseCompositeField_3_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_fieldUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseCompositeField_3_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_firstFieldVariantUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseCompositeField_3_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::String** StaticGet_twoLinesVariantUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseCompositeField_3_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Collections::Generic::List_1<T1>* m_Fields; // 0x0
		::System::Boolean m_ShouldUpdateDisplay; // 0x0
		::System::Boolean m_ForceUpdateDisplay; // 0x0
		::System::Int32 m_PropertyIndex; // 0x0
	};
}
