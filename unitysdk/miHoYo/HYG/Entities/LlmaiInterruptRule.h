#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LlmaiInterruptRule_TypeDefinitionIndex = 10440;

	enum class LlmaiInterruptRule : ::System::Int32
	{
		BlockLatter = 0,
		ReplaceFormer = 1,
	};
}
