#pragma once
#include "unitysdk/unitysdk.h"

namespace NapFire
{
	inline static constexpr unsigned int NapFireRenderMode_TypeDefinitionIndex = 18150;

	enum class NapFireRenderMode : ::System::Int32
	{
		RayMarched = 0,
		CustomShader = 1,
	};
}
