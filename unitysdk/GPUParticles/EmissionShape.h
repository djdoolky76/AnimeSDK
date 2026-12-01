#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int EmissionShape_TypeDefinitionIndex = 18463;

	enum class EmissionShape : ::System::Int32
	{
		Sphere = 0,
		Hemisphere = 1,
		Cone = 2,
		Donut = 3,
		Box = 4,
		Mesh = 5,
		MeshRenderer = 6,
		SkinnedMeshRenderer = 7,
		Circle = 8,
		Edge = 9,
		Rectangle = 10,
	};
}
