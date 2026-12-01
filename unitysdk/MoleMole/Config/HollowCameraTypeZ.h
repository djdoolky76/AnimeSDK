#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int HollowCameraTypeZ_TypeDefinitionIndex = 85845;

	enum class HollowCameraTypeZ : ::System::Int32
	{
		FixedZ = 1,
		DynamicZ = 0,
		LastZ = 2,
	};
}
