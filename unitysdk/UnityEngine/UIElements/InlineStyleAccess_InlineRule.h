#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StylePropertyId.h"

namespace UnityEngine::UIElements { class StyleRule; }
namespace UnityEngine::UIElements { class StyleSheet; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int InlineStyleAccess_InlineRule_TypeDefinitionIndex = 48554;

	struct alignas(8) InlineStyleAccess_InlineRule
	{
		::UnityEngine::UIElements::StyleSheet* sheet; // 0x10
		::UnityEngine::UIElements::StyleRule* rule; // 0x18
		::Il2CppArray<::UnityEngine::UIElements::StyleSheets::StylePropertyId>* propertyIds; // 0x20
	};
}
