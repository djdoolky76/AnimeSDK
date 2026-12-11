#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int HierarchyChangeType_TypeDefinitionIndex = 48677;

	enum class HierarchyChangeType : ::System::Int32
	{
		Add = 0,
		Remove = 1,
		Move = 2,
	};
}
