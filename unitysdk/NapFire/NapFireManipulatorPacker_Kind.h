#pragma once
#include "unitysdk/unitysdk.h"

namespace NapFire
{
	inline static constexpr unsigned int NapFireManipulatorPacker_Kind_TypeDefinitionIndex = 18132;

	enum class NapFireManipulatorPacker_Kind : ::System::Int32
	{
		Emitter = 1,
		Void = 2,
		ForceField = 3,
		AnalyticCollider = 4,
		BakedSdfCollider = 5,
		Detector = 7,
		EffectParticleEmitter = 9,
		TextureEmitter = 10,
	};
}
