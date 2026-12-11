#pragma once
#include "unitysdk/unitysdk.h"

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineImpulseDefinition_ImpulseShapes_TypeDefinitionIndex = 57104;

	enum class CinemachineImpulseDefinition_ImpulseShapes : ::System::Int32
	{
		Custom = 0,
		Recoil = 1,
		Bump = 2,
		Explosion = 3,
		Rumble = 4,
	};
}
