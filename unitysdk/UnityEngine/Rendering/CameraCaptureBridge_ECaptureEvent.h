#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int CameraCaptureBridge_ECaptureEvent_TypeDefinitionIndex = 54614;

	enum class CameraCaptureBridge_ECaptureEvent : ::System::Int32
	{
		PostProcessScreenCapturePass = 0,
		CapturePass = 1,
	};
}
