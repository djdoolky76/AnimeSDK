#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Friendship
{
	inline static constexpr unsigned int SharedMomentCaptureMode_TypeDefinitionIndex = 14528;

	enum class SharedMomentCaptureMode : ::System::Byte
	{
		PhotoAndText = 0,
		TextOnly = 1,
	};
}
