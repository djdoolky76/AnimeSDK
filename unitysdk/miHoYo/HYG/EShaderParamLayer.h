#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EShaderParamLayer_TypeDefinitionIndex = 14463;

	enum class EShaderParamLayer : ::System::Int32
	{
		Base = 0,
		Luca = 200,
		Season = 300,
		Weather = 400,
		Map3D = 700,
		Cutscene = 900,
		Emergency = 1000,
	};
}
