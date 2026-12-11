#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int MeshOptimizer_VertexDataType_TypeDefinitionIndex = 20401;

enum class MeshOptimizer_VertexDataType : ::System::Int32
{
	OptimizedVertex = 0,
	OptimizedVertexColor = 1,
	OptimizedVertexUV2 = 2,
	OptimizedVertexColorUV2 = 3,
	OptimizedVertexUV3 = 4,
	OptimizedVertexColorUV3 = 5,
	OptimizedVertexColorNoTangent = 6,
	OptimizedVertexNoUV = 7,
	OptimizedVertexColorNoUV = 8,
	ErrorType = 9,
};
