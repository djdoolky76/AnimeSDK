#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int MHYDepthOfFieldRenderer_KernelName_TypeDefinitionIndex = 47991;

enum class MHYDepthOfFieldRenderer_KernelName : ::System::Int32
{
	High_CocMaxFilterHorizontal_R3 = 0,
	High_CocMaxFilterHorizontal_R6 = 1,
	High_CocMaxFilterVertical_R3 = 2,
	High_CocMaxFilterVertical_R6 = 3,
	High_CocBoxFilterHorizontal_R3 = 4,
	High_CocBoxFilterHorizontal_R6 = 5,
	High_CocBoxFilterVertical_R3 = 6,
	High_CocBoxFilterVertical_R6 = 7,
	Med_FlattenCoc = 8,
	High_FlattenCoc = 9,
	DilateCoc_1 = 10,
	DilateCoc_2 = 11,
	DilateCoc_3 = 12,
	Med_GatherForeground = 13,
	High_GatherForeground = 14,
	GatherBackground = 15,
	Med_PostFilterForeground = 16,
	High_PostFilterForeground = 17,
	PostFilterBackground = 18,
};
