#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int NpcUtilityInfluenceKind_TypeDefinitionIndex = 9333;

	enum class NpcUtilityInfluenceKind : ::System::Int32
	{
		Social = 0,
		Environment = 1,
	};
}
