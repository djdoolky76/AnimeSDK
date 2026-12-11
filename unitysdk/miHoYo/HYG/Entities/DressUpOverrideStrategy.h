#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int DressUpOverrideStrategy_TypeDefinitionIndex = 10613;

	enum class DressUpOverrideStrategy : ::System::Int32
	{
		Default = 0,
		ReplicatedOnly = 1,
	};
}
