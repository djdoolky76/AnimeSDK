#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int HeightProcessorType_TypeDefinitionIndex = 11168;

	enum class HeightProcessorType : ::System::Byte
	{
		None = 0,
		NormalHeight = 1,
		DropHeight = 2,
		LinearHeight = 3,
		JumpHeight = 4,
	};
}
