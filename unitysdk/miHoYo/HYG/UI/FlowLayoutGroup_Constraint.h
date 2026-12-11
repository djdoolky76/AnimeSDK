#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int FlowLayoutGroup_Constraint_TypeDefinitionIndex = 14726;

	enum class FlowLayoutGroup_Constraint : ::System::Int32
	{
		Flexible = 0,
		FixedColumnCount = 1,
		FixedRowCount = 2,
	};
}
