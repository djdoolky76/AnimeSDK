#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int AmbientAudioEnvConfig_EAudioCoastCollectMode_TypeDefinitionIndex = 20320;

	enum class AmbientAudioEnvConfig_EAudioCoastCollectMode : ::System::Int32
	{
		GpuCoastLine = 0,
		TerrainCoastLine = 1,
	};
}
