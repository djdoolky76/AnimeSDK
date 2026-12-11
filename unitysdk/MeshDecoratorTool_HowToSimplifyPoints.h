#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int MeshDecoratorTool_HowToSimplifyPoints_TypeDefinitionIndex = 12287;

enum class MeshDecoratorTool_HowToSimplifyPoints : ::System::Int32
{
	OverlayAndTakeAverage = 0,
	TakePointClosestToVoxelCenter = 1,
};
