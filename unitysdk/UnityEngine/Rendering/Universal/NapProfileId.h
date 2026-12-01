#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int NapProfileId_TypeDefinitionIndex = 28243;

	enum class NapProfileId : ::System::Int32
	{
		ComicDotOutline = 10,
		CharacterGhost = 15,
		PartialBlur = 5,
		PostProcessPass_Render = 18,
		CharacterIgnisFatuus = 16,
		VREffects = 7,
		NapBloom = 1,
		UberPost = 12,
		NapSecondaryBloom = 3,
		VREffectOutline = 9,
		MKGlow = 13,
		DistortionBlit = 4,
		ComicDot = 6,
		VREffectDistortion = 8,
		PostProcessPass_RenderFinalPass = 17,
		RadialBlur = 0,
		OutlineEffect = 2,
		UnsharpMask = 11,
		Pixelation = 14,
	};
}
