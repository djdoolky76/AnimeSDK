#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraModuleType_TypeDefinitionIndex = 9334;

	enum class HYGCameraModuleType : ::System::Int32
	{
		None = 0,
		Basic = 1,
		Initializer = 2,
		Controller = 3,
		Transposer = 4,
	};
}
