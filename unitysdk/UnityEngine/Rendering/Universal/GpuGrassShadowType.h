#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GpuGrassShadowType_TypeDefinitionIndex = 27778;

	enum class GpuGrassShadowType : ::System::Int32
	{
		CasCade12Shadow = 2,
		AllCasCadeShadow = 3,
		CasCade1Shadow = 1,
		NoneShadow = 0,
	};
}
