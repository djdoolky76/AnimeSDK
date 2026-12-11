#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int CameraRenderType_TypeDefinitionIndex = 48342;

	enum class CameraRenderType : ::System::Int32
	{
		Base = 0,
		Overlay = 1,
	};
}
