#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int StructureGroupCombineResult_TypeDefinitionIndex = 13067;

	enum class StructureGroupCombineResult : ::System::Int32
	{
		Combined = 0,
		Canonical = 1,
		Blocked = 2,
		Missing = 3,
		FailedBeforeMutation = 4,
		FailedAfterMutation = 5,
	};
}
