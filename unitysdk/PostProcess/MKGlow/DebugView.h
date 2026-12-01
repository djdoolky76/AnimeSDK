#pragma once
#include "unitysdk/unitysdk.h"

namespace PostProcess::MKGlow
{
	inline static constexpr unsigned int DebugView_TypeDefinitionIndex = 27079;

	enum class DebugView : ::System::Int32
	{
		Bloom = 4,
		None = 0,
		RawLensFlare = 2,
		Glare = 6,
		RawBloom = 1,
		RawGlare = 3,
		Composite = 7,
		LensFlare = 5,
	};
}
