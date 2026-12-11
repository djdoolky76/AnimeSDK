#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DynamicRectQuadTreeNode_1_QuadTreeElem_TypeDefinitionIndex = 925;

	template <typename T>
	struct alignas(8) DynamicRectQuadTreeNode_1_QuadTreeElem
	{
		T elem; // 0x0
		::UnityEngine::Rect rect; // 0x0
		::System::Single radius; // 0x0
	};
}
