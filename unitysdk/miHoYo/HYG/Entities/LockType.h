#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LockType_TypeDefinitionIndex = 16448;

	enum class LockType : ::System::Int32
	{
		None = 0,
		Animation = 1,
		Sequencer = 2,
		Custom = 3,
	};
}
