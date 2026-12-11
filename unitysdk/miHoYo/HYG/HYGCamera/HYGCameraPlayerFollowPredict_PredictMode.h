#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraPlayerFollowPredict_PredictMode_TypeDefinitionIndex = 7979;

	enum class HYGCameraPlayerFollowPredict_PredictMode : ::System::Int32
	{
		None = 0,
		Idle = 1,
		Normal = 2,
		Stopping = 3,
		Turning = 4,
		InputTurning = 5,
	};
}
