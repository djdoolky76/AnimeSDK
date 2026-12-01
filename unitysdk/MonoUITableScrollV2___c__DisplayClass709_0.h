#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

class HorizontalFlowLayoutGroup;
class MonoUITableScrollV2;
namespace UnityEngine::UI { class GridLayoutGroup; }
namespace UnityEngine::UI { class HorizontalLayoutGroup; }
namespace UnityEngine::UI { class VerticalLayoutGroup; }

inline static constexpr unsigned int MonoUITableScrollV2___c__DisplayClass709_0_TypeDefinitionIndex = 41713;

struct alignas(8) MonoUITableScrollV2___c__DisplayClass709_0
{
	::UnityEngine::UI::HorizontalLayoutGroup* hlayout; // 0x10
	::UnityEngine::UI::GridLayoutGroup* gridLayout; // 0x18
	::MonoUITableScrollV2* __4__this; // 0x20
	::UnityEngine::UI::VerticalLayoutGroup* layout; // 0x28
	::HorizontalFlowLayoutGroup* hfLayout; // 0x30
	::UnityEngine::Vector2 contentSize; // 0x38
};
