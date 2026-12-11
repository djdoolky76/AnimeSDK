#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int AnimType_TypeDefinitionIndex = 4728;

	enum class AnimType : ::System::Int32
	{
		All = 1,
		Position = 2,
		Rotation = 3,
		Scale = 4,
	};
}
