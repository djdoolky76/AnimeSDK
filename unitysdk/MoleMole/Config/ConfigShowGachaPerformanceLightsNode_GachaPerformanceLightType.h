#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigShowGachaPerformanceLightsNode_GachaPerformanceLightType_TypeDefinitionIndex = 97131;

	enum class ConfigShowGachaPerformanceLightsNode_GachaPerformanceLightType : ::System::Int32
	{
		TvSceneLights = 3,
		SceneLights = 1,
		ShowLights = 0,
		CharacterLights = 2,
	};
}
