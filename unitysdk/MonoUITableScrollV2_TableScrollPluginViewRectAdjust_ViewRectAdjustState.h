#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int MonoUITableScrollV2_TableScrollPluginViewRectAdjust_ViewRectAdjustState_TypeDefinitionIndex = 41723;

enum class MonoUITableScrollV2_TableScrollPluginViewRectAdjust_ViewRectAdjustState : ::System::Int32
{
	NotEnableUseUIAnimCell = 7,
	SimpleMode = 2,
	DynamicViewRectSize = 4,
	CellIsNull = 8,
	Active = 0,
	AutoSpace_Special_Center_WithViewRectAdjust = 6,
	ForceDisable = 1,
	AutoSpace = 5,
	MonoUIAnimCellNotContainScaleRootAndAlphaRoot = 10,
	DynamicItemSize = 3,
	CellNotContainMonoUIAnimCell = 9,
};
