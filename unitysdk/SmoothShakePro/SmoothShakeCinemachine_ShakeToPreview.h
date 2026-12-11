#pragma once
#include "unitysdk/unitysdk.h"

namespace SmoothShakePro
{
	inline static constexpr unsigned int SmoothShakeCinemachine_ShakeToPreview_TypeDefinitionIndex = 60341;

	enum class SmoothShakeCinemachine_ShakeToPreview : ::System::Int32
	{
		Position = 0,
		Rotation = 1,
		FOV = 2,
	};
}
