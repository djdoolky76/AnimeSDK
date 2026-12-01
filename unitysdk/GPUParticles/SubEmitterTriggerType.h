#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int SubEmitterTriggerType_TypeDefinitionIndex = 18479;

	enum class SubEmitterTriggerType : ::System::Int32
	{
		Birth = 0,
		Collision = 1,
		Death = 2,
	};
}
