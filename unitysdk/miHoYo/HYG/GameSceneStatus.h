#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameSceneStatus_TypeDefinitionIndex = 15751;

	enum class GameSceneStatus : ::System::Int32
	{
		Official = 0,
		Deprecated = 1,
		Experimental = 2,
	};
}
