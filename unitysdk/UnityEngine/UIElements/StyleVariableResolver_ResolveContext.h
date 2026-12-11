#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/StyleValueHandle.h"

namespace UnityEngine::UIElements { class StyleSheet; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleVariableResolver_ResolveContext_TypeDefinitionIndex = 49407;

	struct alignas(8) StyleVariableResolver_ResolveContext
	{
		::UnityEngine::UIElements::StyleSheet* sheet; // 0x10
		::Il2CppArray<::UnityEngine::UIElements::StyleValueHandle>* handles; // 0x18
	};
}
