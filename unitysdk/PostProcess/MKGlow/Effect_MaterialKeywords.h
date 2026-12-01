#pragma once
#include "unitysdk/unitysdk.h"

namespace PostProcess::MKGlow
{
	inline static constexpr unsigned int Effect_MaterialKeywords_TypeDefinitionIndex = 27167;

	enum class Effect_MaterialKeywords : ::System::Int32
	{
		DebugRawGlare = 5,
		LegacyBlit = 10,
		DebugGlare = 8,
		LensSurface = 1,
		DebugBloom = 6,
		Bloom = 0,
		HQAntiFlickerFilter = 14,
		LensFlare = 2,
		DebugComposite = 9,
		DebugRawLensFlare = 4,
		RenderPriorityBalanced = 13,
		Natural = 12,
		DebugLensFlare = 7,
		DebugRawBloom = 3,
		RenderPriorityQuality = 11,
	};
}
