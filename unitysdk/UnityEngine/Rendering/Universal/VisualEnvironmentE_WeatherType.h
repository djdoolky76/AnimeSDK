#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int VisualEnvironmentE_WeatherType_TypeDefinitionIndex = 28021;

	enum class VisualEnvironmentE_WeatherType : ::System::Int32
	{
		ZeroStage3 = 2,
		Tod_MidNight = 4,
		Tod_Dawn = 5,
		Evening_Rain = 7,
		Tod_Dusk = 2,
		ThickFog = 13,
		Day_SunShine = 0,
		Tod_Noon = 1,
		Day_Fog = 1,
		ZeroStage2 = 1,
		Tod_Morning = 0,
		Night_SunShine = 8,
		Evening_SunShine = 4,
		ThickCloudy = 2,
		Night_Rain = 11,
		Night_Fog = 9,
		Tod_Evening = 3,
		ZeroStage4 = 3,
		Thunder = 12,
		ZeroStage1 = 0,
		Tod_Count = 6,
		Day_Rain = 3,
		Evening_Fog = 5,
	};
}
