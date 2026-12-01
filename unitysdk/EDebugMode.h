#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int EDebugMode_TypeDefinitionIndex = 55661;

enum class EDebugMode : ::System::Int32
{
	None = 0,
	ShowVertexColor = 4,
	ShowVertexId = 1,
	ShowVertexUV = 3,
	ShowSegmentId = 2,
};
