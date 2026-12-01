#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int FNPCCrowdLookAtIKCommandType_TypeDefinitionIndex = 55645;

	enum class FNPCCrowdLookAtIKCommandType : ::System::Byte
	{
		ResolveTarget = 1,
		ClearTarget = 0,
	};
}
