#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AxeType_TypeDefinitionIndex = 15798;

	enum class AxeType : ::System::Int32
	{
		Unknown = 0,
		Tree = 1,
		Mine = 2,
		Bounce = 3,
		Miss = 4,
	};
}
