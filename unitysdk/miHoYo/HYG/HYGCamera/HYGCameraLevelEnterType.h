#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraLevelEnterType_TypeDefinitionIndex = 16659;

	enum class HYGCameraLevelEnterType : ::System::Int32
	{
		Front = 0,
		Back = 1,
	};
}
