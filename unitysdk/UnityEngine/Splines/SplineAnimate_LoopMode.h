#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int SplineAnimate_LoopMode_TypeDefinitionIndex = 60460;

	enum class SplineAnimate_LoopMode : ::System::Int32
	{
		Once = 0,
		Loop = 1,
		LoopEaseInOnce = 2,
		PingPong = 3,
	};
}
