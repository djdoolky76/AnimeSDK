#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ParabolaEvaluationMode_TypeDefinitionIndex = 2960;

	enum class ParabolaEvaluationMode : ::System::Byte
	{
		Automatic = 0,
		Manual = 1,
	};
}
