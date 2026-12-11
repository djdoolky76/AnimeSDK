#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AnimationTests::MeshSpaceRotationOverride
{
	inline static constexpr unsigned int PostRetargetRotationCorrectionHarness_DisplayMode_TypeDefinitionIndex = 2218;

	enum class PostRetargetRotationCorrectionHarness_DisplayMode : ::System::Int32
	{
		BaseOnly = 0,
		LocalOnly = 1,
		Correction = 2,
		ReferenceOnly = 3,
	};
}
