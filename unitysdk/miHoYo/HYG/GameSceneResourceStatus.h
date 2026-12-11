#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameSceneResourceStatus_TypeDefinitionIndex = 13421;

	enum class GameSceneResourceStatus : ::System::Int32
	{
		Official = 0,
		Deprecated = 1,
		Experimental = 2,
	};
}
