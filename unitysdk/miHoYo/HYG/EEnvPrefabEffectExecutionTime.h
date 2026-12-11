#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EEnvPrefabEffectExecutionTime_TypeDefinitionIndex = 2277;

	enum class EEnvPrefabEffectExecutionTime : ::System::Int32
	{
		BeforeLoad = 0,
		Load = 1,
		AfterLoad = 2,
		BeforeUnload = 3,
		Unload = 4,
		AfterUnload = 5,
	};
}
