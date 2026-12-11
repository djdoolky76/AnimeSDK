#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int Posture_TypeDefinitionIndex = 11891;

	enum class Posture : ::System::Int32
	{
		Unknown = 0,
		Standing = 1,
		Sitting = 2,
		Lying = 4,
	};
}
