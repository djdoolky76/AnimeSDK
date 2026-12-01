#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalgameRainMode_TypeDefinitionIndex = 62195;

	enum class GalgameRainMode : ::System::Int32
	{
		ForceClear = 3,
		FollowScene = 1,
		ForceRain = 2,
		None = 0,
	};
}
