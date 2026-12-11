#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AttachVideoMode_TypeDefinitionIndex = 1117;

	enum class AttachVideoMode : ::System::Int32
	{
		None = 0,
		MainObject = 1,
		MainObjectWorldPos = 2,
	};
}
