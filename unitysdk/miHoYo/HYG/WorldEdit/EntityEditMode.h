#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int EntityEditMode_TypeDefinitionIndex = 3552;

	enum class EntityEditMode : ::System::Int32
	{
		None = 0,
		Place = 1,
		SingleEdit = 2,
	};
}
