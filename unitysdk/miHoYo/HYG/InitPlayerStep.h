#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int InitPlayerStep_TypeDefinitionIndex = 14098;

	enum class InitPlayerStep : ::System::Int32
	{
		Skin = 1,
		Eye = 2,
		Hair = 3,
		Cloth = 4,
		End = 6,
	};
}
