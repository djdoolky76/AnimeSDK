#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int MotionBlurMode_TypeDefinitionIndex = 48272;

	enum class MotionBlurMode : ::System::Int32
	{
		CameraOnly = 0,
		CameraAndObjects = 1,
	};
}
