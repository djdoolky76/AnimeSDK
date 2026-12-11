#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PostureFilter_TypeDefinitionIndex = 18238;

	enum class PostureFilter : ::System::UInt32
	{
		None = 0,
		Standing = 1,
		Sitting = 2,
		Lying = 4,
	};
}
