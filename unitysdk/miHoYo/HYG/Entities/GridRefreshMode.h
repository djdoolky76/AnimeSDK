#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GridRefreshMode_TypeDefinitionIndex = 4541;

	enum class GridRefreshMode : ::System::Int32
	{
		OnChange = 0,
		Force = 1,
		ForceIgnoringToolAction = 2,
		ForceStatusOnCurrentGrid = 3,
	};
}
