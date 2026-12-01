#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int MonoUIExpandAndShrinkCell_ExpandState_TypeDefinitionIndex = 75433;

enum class MonoUIExpandAndShrinkCell_ExpandState : ::System::Int32
{
	None = 0,
	Shrink = 4,
	ShrinkStart = 3,
	Expand = 2,
	ExpandStart = 1,
};
