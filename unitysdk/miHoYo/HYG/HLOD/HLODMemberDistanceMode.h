#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HLOD
{
	inline static constexpr unsigned int HLODMemberDistanceMode_TypeDefinitionIndex = 1929;

	enum class HLODMemberDistanceMode : ::System::Int32
	{
		All = 0,
		Any = 1,
	};
}
