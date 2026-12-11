#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeEICEntityEditHandler_UIOwnershipType_TypeDefinitionIndex = 7205;

	enum class RuntimeEICEntityEditHandler_UIOwnershipType : ::System::Int32
	{
		All = 1,
		Player = 2,
		Npc = 3,
	};
}
