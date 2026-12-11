#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideFeatureEnable_FeatureEnableSetting_ERenderDataType_TypeDefinitionIndex = 1615;

	enum class OverrideFeatureEnable_FeatureEnableSetting_ERenderDataType : ::System::Int32
	{
		GameView = 0,
		UI = 1,
		ReflectionProbe = 2,
	};
}
