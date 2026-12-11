#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int StructureGroupCombineMode_TypeDefinitionIndex = 13346;

	enum class StructureGroupCombineMode : ::System::Int32
	{
		Scheduled = 0,
		ForcedLoading = 1,
	};
}
