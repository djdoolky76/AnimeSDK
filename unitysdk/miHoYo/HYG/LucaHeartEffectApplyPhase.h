#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LucaHeartEffectApplyPhase_TypeDefinitionIndex = 17068;

	enum class LucaHeartEffectApplyPhase : ::System::Int32
	{
		TileGridPrepare = 0,
		ScenePrefabPrepare = 1,
		LucaHeartPrepare = 2,
		All = 3,
	};
}
