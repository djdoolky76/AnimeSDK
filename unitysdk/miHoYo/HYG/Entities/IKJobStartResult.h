#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int IKJobStartResult_TypeDefinitionIndex = 11249;

	enum class IKJobStartResult : ::System::Int32
	{
		Started = 0,
		AnimancerNotReady = 1,
		BonesNotBound = 2,
	};
}
