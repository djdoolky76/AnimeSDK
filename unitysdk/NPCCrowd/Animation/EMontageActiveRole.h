#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int EMontageActiveRole_TypeDefinitionIndex = 88245;

	enum class EMontageActiveRole : ::System::Int32
	{
		Overlay = 2,
		External = 3,
		None = 0,
		Fallback = 1,
	};
}
