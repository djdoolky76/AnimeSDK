#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int NpcIdentityFilter_TypeDefinitionIndex = 2521;

	enum class NpcIdentityFilter : ::System::Int32
	{
		All = 0,
		Function = 1,
		Resident = 2,
	};
}
