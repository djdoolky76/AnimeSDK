#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HeadDecor
{
	inline static constexpr unsigned int HeadDecorMode_TypeDefinitionIndex = 13954;

	enum class HeadDecorMode : ::System::Int32
	{
		Undecided = 0,
		Swap = 1,
		Socket = 2,
	};
}
