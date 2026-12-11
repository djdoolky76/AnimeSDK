#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int EAudioQualityTier_TypeDefinitionIndex = 20993;

	enum class EAudioQualityTier : ::System::Int32
	{
		Low = 0,
		Mid = 1,
		High = 2,
	};
}
