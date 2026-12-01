#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorBeHitTag_TypeDefinitionIndex = 83065;

	enum class AnimatorBeHitTag : ::System::Int32
	{
		Overload = 31,
		Electric = 27,
		Strike = 35,
		ExhaustedStart = 501,
		Unknown = 500,
		ExhaustedEnd = 502,
		SubPartDestroy = 503,
		Wind = 39,
		Ignite = 30,
		Chaos = 34,
		IceBreak = 505,
		Frostbite = 36,
		Stun = 1,
		SwitchPhase = 504,
	};
}
