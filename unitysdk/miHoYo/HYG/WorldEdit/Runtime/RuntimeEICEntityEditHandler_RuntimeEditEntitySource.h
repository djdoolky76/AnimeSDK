#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeEICEntityEditHandler_RuntimeEditEntitySource_TypeDefinitionIndex = 7201;

	enum class RuntimeEICEntityEditHandler_RuntimeEditEntitySource : ::System::Int32
	{
		Scene = 0,
		Limbo = 1,
		Inventory = 2,
	};
}
