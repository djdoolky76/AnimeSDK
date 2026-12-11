#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int LookAtStateTag_TypeDefinitionIndex = 460;

	enum class LookAtStateTag : ::System::Int32
	{
		Idle = 1,
		Walk = 2,
		Run = 4,
		Sprint = 8,
		SimplePush = 16,
		RemoteSelfie = 32,
	};
}
