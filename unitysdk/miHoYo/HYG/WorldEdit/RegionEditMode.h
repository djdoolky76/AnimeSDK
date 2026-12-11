#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int RegionEditMode_TypeDefinitionIndex = 20064;

	enum class RegionEditMode : ::System::Int32
	{
		None = 0,
		Place = 1,
		SingleEdit = 2,
	};
}
