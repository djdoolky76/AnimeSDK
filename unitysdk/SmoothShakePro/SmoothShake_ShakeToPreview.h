#pragma once
#include "unitysdk/unitysdk.h"

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShake_ShakeToPreview_TypeDefinitionIndex = 60324;

	enum class SmoothShake_ShakeToPreview : ::System::Int32
	{
		Position = 0,
		Rotation = 1,
		Scale = 2,
		FOV = 3,
	};
}
