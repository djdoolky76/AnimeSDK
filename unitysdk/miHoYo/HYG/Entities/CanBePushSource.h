#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CanBePushSource_TypeDefinitionIndex = 19660;

	enum class CanBePushSource : ::System::Int32
	{
		Config = 0,
		AI = 1,
		Gameplay = 2,
	};
}
