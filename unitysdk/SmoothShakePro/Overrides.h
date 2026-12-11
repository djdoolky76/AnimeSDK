#pragma once
#include "unitysdk/unitysdk.h"

namespace SmoothShakePro
{
	inline static constexpr unsigned int Overrides_TypeDefinitionIndex = 60355;

	enum class Overrides : ::System::Int32
	{
		Weight = 1,
		Bloom = 2,
		ChannelMixer = 4,
		ChromaticAberration = 8,
		ColorAdjustments = 16,
		FilmGrain = 32,
		LensDistortion = 64,
		MotionBlur = 128,
		PaniniProjection = 256,
		SplitToning = 512,
		Vignette = 1024,
		WhiteBalance = 2048,
		DepthOfFieldGaussian = 4096,
		DepthOfFieldBokeh = 8192,
		ColorLookup = 16384,
	};
}
