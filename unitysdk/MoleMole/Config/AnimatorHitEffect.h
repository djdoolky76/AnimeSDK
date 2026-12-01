#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorHitEffect_TypeDefinitionIndex = 39289;

	enum class AnimatorHitEffect : ::System::Int32
	{
		HitSky = 1,
		Shake = -1,
		Mute = -2,
		HitGround = 0,
		HitFloor = 2,
	};
}
