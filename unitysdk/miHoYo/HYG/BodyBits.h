#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BodyBits_TypeDefinitionIndex = 20685;

	enum class BodyBits : ::System::UInt32
	{
		None = 0,
		Head = 1,
		LeftArm = 2,
		RightArm = 4,
		All = 4294967295,
	};
}
