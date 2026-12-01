#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int MeshType_TypeDefinitionIndex = 18467;

	enum class MeshType : ::System::Int32
	{
		Vertex = 0,
		Edge = 1,
		Triangle = 2,
	};
}
