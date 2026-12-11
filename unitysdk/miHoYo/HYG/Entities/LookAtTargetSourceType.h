#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LookAtTargetSourceType_TypeDefinitionIndex = 19982;

	enum class LookAtTargetSourceType : ::System::Int32
	{
		Default = 0,
		Sight = 1,
		AI = 2,
		GamePlay = 3,
		Performance = 4,
		PT = 5,
	};
}
