#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int SizeOverLifeMode_TypeDefinitionIndex = 18457;

	enum class SizeOverLifeMode : ::System::Int32
	{
		Curve = 0,
		RandomBetweenTwoCurves = 1,
	};
}
