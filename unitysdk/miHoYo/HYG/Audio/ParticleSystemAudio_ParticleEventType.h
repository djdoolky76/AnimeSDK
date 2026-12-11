#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int ParticleSystemAudio_ParticleEventType_TypeDefinitionIndex = 14077;

	enum class ParticleSystemAudio_ParticleEventType : ::System::Int32
	{
		None = 0,
		Bron = 1,
		Died = 2,
		Stop = 3,
		OnEnable = 4,
	};
}
