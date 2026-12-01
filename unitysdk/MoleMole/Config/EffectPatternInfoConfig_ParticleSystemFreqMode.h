#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int EffectPatternInfoConfig_ParticleSystemFreqMode_TypeDefinitionIndex = 54326;

	enum class EffectPatternInfoConfig_ParticleSystemFreqMode : ::System::Byte
	{
		kFreqModeKeepSpeed = 2,
		None = 0,
		kFreqModeSpeedScaling = 1,
	};
}
