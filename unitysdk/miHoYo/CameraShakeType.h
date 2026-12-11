#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo
{
	inline static constexpr unsigned int CameraShakeType_TypeDefinitionIndex = 20497;

	enum class CameraShakeType : ::System::Int32
	{
		Center = 0,
		CustomVector = 1,
		HitVector = 2,
	};
}
