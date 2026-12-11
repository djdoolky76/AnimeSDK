#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::SceneActivity
{
	inline static constexpr unsigned int StageLodEffects_TypeDefinitionIndex = 20387;

	enum class StageLodEffects : ::System::Int32
	{
		None = 0,
		LodLock = 1,
		Quality = 2,
	};
}
