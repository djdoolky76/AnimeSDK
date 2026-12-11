#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int WorldEntityConfigLookupFailure_TypeDefinitionIndex = 2108;

	enum class WorldEntityConfigLookupFailure : ::System::Int32
	{
		None = 0,
		IdConfigMissing = 1,
		EntityConfigMissing = 2,
	};
}
