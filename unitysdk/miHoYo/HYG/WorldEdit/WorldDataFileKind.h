#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int WorldDataFileKind_TypeDefinitionIndex = 3825;

	enum class WorldDataFileKind : ::System::Byte
	{
		World = 1,
		Entity = 2,
	};
}
