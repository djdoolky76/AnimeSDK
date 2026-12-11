#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SceneItemMemoryType_TypeDefinitionIndex = 12943;

	enum class SceneItemMemoryType : ::System::Int32
	{
		Bool = 0,
		Int = 8192,
		TodayGetItemCount = 8194,
		TotalGetItemCount = 8195,
		BrokenCount = 8196,
		GetByCatchCount = 8197,
		GetByPickCount = 8198,
		GetByFishingPole = 8199,
		GetByPliers = 8200,
		ShakeTime = 8201,
		ChopTime = 8202,
		BreakTime = 8203,
		Float = 16384,
		TodayToolUsingSec = 16385,
		Ulong = 24576,
		ToolLastUseTime = 24577,
	};
}
