#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int EntityRepairParentKind_TypeDefinitionIndex = 11969;

	enum class EntityRepairParentKind : ::System::Int32
	{
		Other = 0,
		Entity = 1,
	};
}
