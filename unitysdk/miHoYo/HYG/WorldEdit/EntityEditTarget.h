#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int EntityEditTarget_TypeDefinitionIndex = 17498;

	enum class EntityEditTarget : ::System::Int32
	{
		None = 0,
		FixedEntity = 1,
		AppendEntity = 2,
	};
}
