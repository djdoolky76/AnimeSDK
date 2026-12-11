#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GameplayTasks
{
	inline static constexpr unsigned int RootMotionFinishPositionMode_TypeDefinitionIndex = 9227;

	enum class RootMotionFinishPositionMode : ::System::Int32
	{
		CorrectToEndpoint = 0,
		KeepCurrentPosition = 1,
	};
}
