#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::GPUParticle
{
	inline static constexpr unsigned int BoundsType_TypeDefinitionIndex = 47229;

	enum class BoundsType : ::System::Int32
	{
		Box = 0,
		Sphere = 1,
		Cylinder = 2,
	};
}
