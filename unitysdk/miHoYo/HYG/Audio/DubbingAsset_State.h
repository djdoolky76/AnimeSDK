#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int DubbingAsset_State_TypeDefinitionIndex = 23946;

	enum class DubbingAsset_State : ::System::Int32
	{
		Playing = 0,
		Pause = 1,
		End = 2,
	};
}
