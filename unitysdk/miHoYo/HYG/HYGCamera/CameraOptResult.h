#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int CameraOptResult_TypeDefinitionIndex = 15655;

	enum class CameraOptResult : ::System::Int32
	{
		StateInValid = 0,
		PopSuccess = 1,
		StateNotInStack = 2,
		DuplicatePop = 3,
		PushSuccess = 4,
		DuplicatePush = 5,
		StateInStack = 6,
		Canceled = 7,
	};
}
