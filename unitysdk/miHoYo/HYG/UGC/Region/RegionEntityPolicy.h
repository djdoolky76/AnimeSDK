#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int RegionEntityPolicy_TypeDefinitionIndex = 5869;

	enum class RegionEntityPolicy : ::System::Int32
	{
		All = 0,
		Portal = 1,
		None = 2,
	};
}
