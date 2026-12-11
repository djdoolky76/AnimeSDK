#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DebugDisplaySettingsRendering_TaaDebugMode_TypeDefinitionIndex = 48275;

	enum class DebugDisplaySettingsRendering_TaaDebugMode : ::System::Int32
	{
		None = 0,
		ShowRawFrame = 1,
		ShowRawFrameNoJitter = 2,
		ShowClampedHistory = 3,
	};
}
