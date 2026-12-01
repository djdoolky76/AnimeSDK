#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int ENPCAnimatorRuntimeInstanceDataFlag_TypeDefinitionIndex = 53597;

	enum class ENPCAnimatorRuntimeInstanceDataFlag : ::System::Byte
	{
		DrivenByStateMachine = 4,
		Looping = 1,
		IsStarted = 2,
		None = 0,
	};
}
