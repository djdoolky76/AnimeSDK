#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Ability
{
	inline static constexpr unsigned int EMontageEndBehavior_TypeDefinitionIndex = 87947;

	enum class EMontageEndBehavior : ::System::Int32
	{
		HoldLastSequenceClip = 2,
		StopAtEnd = 0,
		Loop = 1,
	};
}
