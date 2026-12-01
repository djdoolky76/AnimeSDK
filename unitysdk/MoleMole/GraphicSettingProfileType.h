#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int GraphicSettingProfileType_TypeDefinitionIndex = 78792;

	enum class GraphicSettingProfileType : ::System::Int32
	{
		FrameRate = 2,
		Distortion = 16,
		RenderScale = 4,
		ParticleQuality = 10,
		DpiFactor = 11,
		MirrorReflection = 9,
		ShadowQuality = 5,
		AntiAlias = 6,
		SceneGlare = 19,
		GlobalIllumination = 21,
		AutoExposure = 20,
		MotionBlur = 15,
		LoopSubdivision = 22,
		ModelQuality = 12,
		SceneQuality = 18,
		DepthOfField = 14,
		ShadingQuality = 17,
		VolumetricCloud = 13,
		VolumetricFog = 7,
		AnisotropicSampling = 23,
		Bloom = 8,
		VSync = 3,
		None = 0,
	};
}
