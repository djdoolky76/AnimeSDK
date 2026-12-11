#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/StyleValueHandle.h"

namespace UnityEngine::UIElements { class StyleSheet; }

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int StylePropertyValue_TypeDefinitionIndex = 49053;

	struct alignas(8) StylePropertyValue
	{
		::UnityEngine::UIElements::StyleSheet* sheet; // 0x10
		::UnityEngine::UIElements::StyleValueHandle handle; // 0x18
	};
}
