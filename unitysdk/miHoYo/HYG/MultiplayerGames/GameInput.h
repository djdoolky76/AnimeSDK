#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::MultiplayerGames
{
	inline static constexpr unsigned int GameInput_TypeDefinitionIndex = 6850;

	enum class GameInput : ::System::Int32
	{
		Pose1 = 1,
		Pose2 = 2,
		Pose3 = 3,
	};
}
