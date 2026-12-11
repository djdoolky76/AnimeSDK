#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlackScreenShowType_TypeDefinitionIndex = 9414;

	enum class BlackScreenShowType : ::System::Int32
	{
		FadeIn = 0,
		FadeOut = 1,
		FadeInOut = 3,
	};
}
