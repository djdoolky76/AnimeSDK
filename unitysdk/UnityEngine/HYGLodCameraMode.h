#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int HYGLodCameraMode_TypeDefinitionIndex = 52656;

	enum class HYGLodCameraMode : ::System::Int32
	{
		None = 0,
		UseMainCamera = 1,
		UseCustomCamera = 2,
		UseCustomPosition = 3,
	};
}
