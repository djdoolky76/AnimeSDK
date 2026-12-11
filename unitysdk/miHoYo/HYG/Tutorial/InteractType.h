#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int InteractType_TypeDefinitionIndex = 5668;

	enum class InteractType : ::System::Int32
	{
		Invalid = 0,
		Pick = 1,
		Harvest = 2,
		Shake = 3,
	};
}
