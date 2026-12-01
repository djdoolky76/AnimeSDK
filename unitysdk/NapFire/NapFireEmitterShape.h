#pragma once
#include "unitysdk/unitysdk.h"

namespace NapFire
{
	inline static constexpr unsigned int NapFireEmitterShape_TypeDefinitionIndex = 18107;

	enum class NapFireEmitterShape : ::System::Int32
	{
		Sphere = 0,
		Ellipsoid = 1,
		Box = 2,
		Capsule = 3,
		Cylinder = 4,
		Torus = 5,
		BakedSdf = 6,
	};
}
