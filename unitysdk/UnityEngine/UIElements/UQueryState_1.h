#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/RuleMatcher.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class VisualElement; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UQueryState_1_TypeDefinitionIndex = 49325;

	template <typename T>
	struct alignas(8) UQueryState_1
	{
		static ::System::Object** StaticGet_s_Action()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UQueryState_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Object** StaticGet_s_List()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UQueryState_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Object** StaticGet_s_EnumerationList()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UQueryState_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::UnityEngine::UIElements::VisualElement* m_Element; // 0x0
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::RuleMatcher>* m_Matchers; // 0x0
	};
}
