#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraModuleTickGroup_TypeDefinitionIndex = 18645;

	enum class HYGCameraModuleTickGroup : ::System::Int32
	{
		Normal = 0,
		Late = 1,
	};
}
