#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AnimationConfigAvatarType_TypeDefinitionIndex = 9544;

	enum class AnimationConfigAvatarType : ::System::Int32
	{
		None = 0,
		Player = 1,
		NPCMedium = 2,
		NPCMediumFemale = 4,
		NPCSmall = 8,
		PlayerTest = 16,
		NPCBig = 32,
		NonEntity = 64,
	};
}
