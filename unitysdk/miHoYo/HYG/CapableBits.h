#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CapableBits_TypeDefinitionIndex = 22476;

	enum class CapableBits : ::System::UInt32
	{
		None = 0,
		Move = 1,
		Turn = 2,
		Action = 4,
		Reaction = 8,
		Interactable = 16,
		All = 4294967295,
	};
}
