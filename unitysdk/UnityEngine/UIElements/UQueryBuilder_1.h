#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/RuleMatcher.h"
#include "unitysdk/UnityEngine/UIElements/StyleSelectorPart.h"
#include "unitysdk/UnityEngine/UIElements/StyleSelectorRelationship.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class StyleSelector; }
namespace UnityEngine::UIElements { class VisualElement; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UQueryBuilder_1_TypeDefinitionIndex = 48531;

	template <typename T>
	struct alignas(8) UQueryBuilder_1
	{
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSelector*>* m_StyleSelectors; // 0x0
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSelectorPart>* m_Parts; // 0x0
		::UnityEngine::UIElements::VisualElement* m_Element; // 0x0
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::RuleMatcher>* m_Matchers; // 0x0
		::UnityEngine::UIElements::StyleSelectorRelationship m_Relationship; // 0x0
		::System::Int32 pseudoStatesMask; // 0x0
		::System::Int32 negatedPseudoStatesMask; // 0x0
	};
}
