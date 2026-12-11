#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::MultiplayerGames
{
	inline static constexpr unsigned int MarkerType_TypeDefinitionIndex = 10847;

	enum class MarkerType : ::System::Int32
	{
		NpcPose1 = 1,
		NpcPose2 = 2,
		NpcPose3 = 3,
		NpcRandomPose = 10,
		PlayerPose1 = 501,
		PlayerPose2 = 502,
		PlayerPose3 = 503,
		PlayerRandomPose = 510,
		CheerPose = 601,
		Bubble1 = 801,
		Bubble4 = 804,
		Bubble5 = 805,
		CountDown1 = 901,
		CountDown2 = 902,
		CountDown3 = 903,
		PlayerTurn = 905,
		NpcTurn = 906,
		PracticeTime = 908,
		GameTime = 909,
	};
}
