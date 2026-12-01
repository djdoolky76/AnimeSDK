#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int FanCollisionWithHeightDetect_FanFollowAtkDirType_TypeDefinitionIndex = 60155;

	enum class FanCollisionWithHeightDetect_FanFollowAtkDirType : ::System::Int32
	{
		ReverseFollowAtk = 2,
		NormalFan = 0,
		FollowAtk = 1,
	};
}
