#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NpcMemoryNewKey_TypeDefinitionIndex = 10506;

	enum class NpcMemoryNewKey : ::System::Int32
	{
		CurGoal = 197,
		CurWorld = 198,
		FirstInit = 200,
		InitState = 201,
		LastDecisonTime = 202,
		CurCompanionId = 203,
		IsCompanion = 204,
		CurWorldPos = 205,
		CurWorldRot = 209,
		LastExitSelfHomeTime = 221,
		LastExitOutdoorTime = 222,
		LockState = 223,
	};
}
