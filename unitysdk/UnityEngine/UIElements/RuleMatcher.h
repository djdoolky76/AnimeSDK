#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class StyleComplexSelector; }
namespace UnityEngine::UIElements { class StyleSheet; }

#define UNITYENGINE_UIELEMENTS_RULEMATCHER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1524F740)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int RuleMatcher_TypeDefinitionIndex = 48986;

	struct alignas(8) RuleMatcher
	{
		::UnityEngine::UIElements::StyleSheet* sheet; // 0x10
		::UnityEngine::UIElements::StyleComplexSelector* complexSelector; // 0x18

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RULEMATCHER_TOSTRING_OFFSET))(this);
		}
	};
}
