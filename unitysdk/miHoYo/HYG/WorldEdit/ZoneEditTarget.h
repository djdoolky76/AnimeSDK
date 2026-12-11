#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int ZoneEditTarget_TypeDefinitionIndex = 23957;

	enum class ZoneEditTarget : ::System::Int32
	{
		None = 0,
		StaticZone = 1,
		DynamicZone = 2,
	};
}
