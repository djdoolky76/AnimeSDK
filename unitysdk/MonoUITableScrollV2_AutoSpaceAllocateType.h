#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int MonoUITableScrollV2_AutoSpaceAllocateType_TypeDefinitionIndex = 41652;

enum class MonoUITableScrollV2_AutoSpaceAllocateType : ::System::Int32
{
	KeepOriginPadding = 2,
	CenterOnlyKeepOriginSpace = 5,
	KeepOriginSpace = 1,
	Center = 3,
	SpaceAndPadding = 0,
	CenterWithViewRectAdjust = 4,
};
