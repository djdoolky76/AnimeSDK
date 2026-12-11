#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int CheckAnyOrAllOpt_TypeDefinitionIndex = 2472;

	enum class CheckAnyOrAllOpt : ::System::Int32
	{
		Any = 0,
		All = 1,
	};
}
