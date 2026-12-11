#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int IKClipControlType_TypeDefinitionIndex = 2447;

	enum class IKClipControlType : ::System::Int32
	{
		LookAtToggle = 0,
		GroundToggle = 1,
		GroundLock = 2,
		HandToggle = 3,
	};
}
