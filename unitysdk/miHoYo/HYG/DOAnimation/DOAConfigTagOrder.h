#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAConfigTagOrder_TypeDefinitionIndex = 2845;

	enum class DOAConfigTagOrder : ::System::Int32
	{
		Prefix = 0,
		Type = 1,
		Skeleton = 2,
		Extra = 3,
		Group = 4,
		Name = 5,
	};
}
