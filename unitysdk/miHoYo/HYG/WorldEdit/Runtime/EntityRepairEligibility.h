#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int EntityRepairEligibility_TypeDefinitionIndex = 23678;

	enum class EntityRepairEligibility : ::System::Int32
	{
		Allowed = 0,
		Forbidden = 1,
		Unknown = 2,
	};
}
