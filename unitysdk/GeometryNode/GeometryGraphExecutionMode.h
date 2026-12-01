#pragma once
#include "unitysdk/unitysdk.h"

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryGraphExecutionMode_TypeDefinitionIndex = 100041;

	enum class GeometryGraphExecutionMode : ::System::Int32
	{
		GameObjects = 0,
		CPUInstanced = 1,
		GPUCompute = 2,
	};
}
