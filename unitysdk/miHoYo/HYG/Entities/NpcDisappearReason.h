#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NpcDisappearReason_TypeDefinitionIndex = 9538;

	enum class NpcDisappearReason : ::System::Int32
	{
		None = 0,
		BTNode = 1,
		TaskLock = 2,
	};
}
