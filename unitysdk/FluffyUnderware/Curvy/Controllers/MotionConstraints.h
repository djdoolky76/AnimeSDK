#pragma once
#include "unitysdk/unitysdk.h"

namespace FluffyUnderware::Curvy::Controllers
{
	inline static constexpr unsigned int MotionConstraints_TypeDefinitionIndex = 38517;

	enum class MotionConstraints : ::System::Int32
	{
		None = 0,
		FreezePositionY = 2,
		FreezeRotationZ = 32,
		FreezeRotationY = 16,
		FreezeRotationX = 8,
		FreezePositionX = 1,
		FreezePositionZ = 4,
	};
}
