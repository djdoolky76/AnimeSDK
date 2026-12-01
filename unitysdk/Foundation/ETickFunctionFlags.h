#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation
{
	inline static constexpr unsigned int ETickFunctionFlags_TypeDefinitionIndex = 8996;

	enum class ETickFunctionFlags : ::System::Byte
	{
		VirtualTick = 4,
		PartialTick = 2,
		MergeTick = 1,
		None = 0,
		ImmediateTick = 8,
		Default = 3,
	};
}
