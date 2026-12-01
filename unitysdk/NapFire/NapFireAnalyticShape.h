#pragma once
#include "unitysdk/unitysdk.h"

namespace NapFire
{
	inline static constexpr unsigned int NapFireAnalyticShape_TypeDefinitionIndex = 18103;

	enum class NapFireAnalyticShape : ::System::Int32
	{
		Sphere = 0,
		Box = 1,
		Capsule = 2,
		Cylinder = 3,
		Torus = 4,
	};
}
