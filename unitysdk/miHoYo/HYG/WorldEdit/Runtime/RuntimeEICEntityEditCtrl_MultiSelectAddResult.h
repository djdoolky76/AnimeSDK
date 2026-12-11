#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeEICEntityEditCtrl_MultiSelectAddResult_TypeDefinitionIndex = 10342;

	enum class RuntimeEICEntityEditCtrl_MultiSelectAddResult : ::System::Int32
	{
		Success = 0,
		AlreadySelected = 1,
		MaxCountReached = 2,
		DifferentPlane = 3,
		BoundsExceeded = 4,
		Other = 5,
	};
}
