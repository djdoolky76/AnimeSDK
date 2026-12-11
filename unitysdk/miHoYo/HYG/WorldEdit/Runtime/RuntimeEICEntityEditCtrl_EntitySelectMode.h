#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeEICEntityEditCtrl_EntitySelectMode_TypeDefinitionIndex = 10341;

	enum class RuntimeEICEntityEditCtrl_EntitySelectMode : ::System::Int32
	{
		Single = 0,
		Multiple = 1,
	};
}
