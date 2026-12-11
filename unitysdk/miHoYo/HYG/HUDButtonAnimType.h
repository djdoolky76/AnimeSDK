#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HUDButtonAnimType_TypeDefinitionIndex = 18781;

	enum class HUDButtonAnimType : ::System::Int32
	{
		None = 1,
		Unlock = 2,
	};
}
