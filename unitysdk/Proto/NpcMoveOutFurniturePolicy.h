#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcMoveOutFurniturePolicy_TypeDefinitionIndex = 32051;

	enum class NpcMoveOutFurniturePolicy : ::System::Int32
	{
		None = 0,
		Take = 1,
		Discard = 2,
	};
}
