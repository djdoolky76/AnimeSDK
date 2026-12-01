#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int AimIKLockTargetType_TypeDefinitionIndex = 73772;

	enum class AimIKLockTargetType : ::System::Int32
	{
		Target = 0,
		Self = 2,
		CrossHair = 3,
		CustomPosRot = 1,
	};
}
