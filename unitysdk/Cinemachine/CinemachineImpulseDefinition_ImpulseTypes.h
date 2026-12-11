#pragma once
#include "unitysdk/unitysdk.h"

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineImpulseDefinition_ImpulseTypes_TypeDefinitionIndex = 57105;

	enum class CinemachineImpulseDefinition_ImpulseTypes : ::System::Int32
	{
		Uniform = 0,
		Dissipating = 1,
		Propagating = 2,
		Legacy = 3,
	};
}
