#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int ScreenCapture_StereoScreenCaptureMode_TypeDefinitionIndex = 61644;

	enum class ScreenCapture_StereoScreenCaptureMode : ::System::Int32
	{
		LeftEye = 1,
		RightEye = 2,
		BothEyes = 3,
	};
}
