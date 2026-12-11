#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int EventAsset_State_TypeDefinitionIndex = 18304;

	enum class EventAsset_State : ::System::Int32
	{
		Playing = 0,
		Pause = 1,
		End = 2,
	};
}
