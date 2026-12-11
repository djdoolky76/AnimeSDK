#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PositionSceneType_TypeDefinitionIndex = 36997;

	enum class PositionSceneType : ::System::Int32
	{
		Outdoor = 0,
		SelfHome = 1,
		AllScenes = 2,
		MaterialStar = 3,
	};
}
