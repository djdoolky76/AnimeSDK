#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int EDayTimeOverrideLayer_TypeDefinitionIndex = 4777;

	enum class EDayTimeOverrideLayer : ::System::Int32
	{
		WorldLock = 0,
		Performance = 10,
		Cutscene = 20,
		GM = 100,
	};
}
