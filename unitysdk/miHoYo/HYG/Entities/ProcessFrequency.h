#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ProcessFrequency_TypeDefinitionIndex = 17110;

	enum class ProcessFrequency : ::System::Byte
	{
		ManualMark = 0,
		EveryFrame = 1,
	};
}
