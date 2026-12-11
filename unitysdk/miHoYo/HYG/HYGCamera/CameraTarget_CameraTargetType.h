#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int CameraTarget_CameraTargetType_TypeDefinitionIndex = 18560;

	enum class CameraTarget_CameraTargetType : ::System::Int32
	{
		None = 0,
		Point = 1,
		Transform = 2,
		Entity = 3,
	};
}
