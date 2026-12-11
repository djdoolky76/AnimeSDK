#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BuffStackingType_TypeDefinitionIndex = 9150;

	enum class BuffStackingType : ::System::Byte
	{
		AggregateByTarget = 0,
		AggregateBySource = 1,
	};
}
