#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int MonoUITableScrollV2_FeatureState_TypeDefinitionIndex = 41677;

enum class MonoUITableScrollV2_FeatureState : ::System::Int32
{
	Rolling = 7,
	DragEnd = 2,
	GridAlign = 8,
	DragScrollBar = 3,
	None = 0,
	MouseScroll = 5,
	Damp = 9,
	MouseScrollEnd = 6,
	DragScrollBarEnd = 4,
	End = 11,
	SelectAlign = 10,
	Drag = 1,
};
