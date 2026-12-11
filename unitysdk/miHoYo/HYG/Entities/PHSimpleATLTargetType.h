#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHSimpleATLTargetType_TypeDefinitionIndex = 5305;

	enum class PHSimpleATLTargetType : ::System::Int32
	{
		Owner = 0,
		Holdable = 1,
	};
}
