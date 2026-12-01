#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int MonoUITableScrollV2_TableScrollPluginArrow_ScrollViewDirtyFlag_TypeDefinitionIndex = 41664;

enum class MonoUITableScrollV2_TableScrollPluginArrow_ScrollViewDirtyFlag : ::System::Int32
{
	ViewBoundChanged = 16,
	None = 0,
	CanvasRebuild = 1,
	OnEable = 4,
	Move = 2,
	Reset = 8,
};
