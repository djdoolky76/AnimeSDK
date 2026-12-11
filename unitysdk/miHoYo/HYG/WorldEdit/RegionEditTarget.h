#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int RegionEditTarget_TypeDefinitionIndex = 7809;

	enum class RegionEditTarget : ::System::Int32
	{
		None = 0,
		StaticRegion = 1,
	};
}
