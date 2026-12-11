#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LerpProcessorType_TypeDefinitionIndex = 19958;

	enum class LerpProcessorType : ::System::Byte
	{
		None = 0,
		DefaultLerp = 1,
		ButterflyLerp = 2,
		ForceMoveLerp = 3,
	};
}
