#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities::LegacyAnimation
{
	inline static constexpr unsigned int AnimationConfigAvatarType_TypeDefinitionIndex = 21875;

	enum class AnimationConfigAvatarType : ::System::Int32
	{
		None = 0,
		Player = 1,
		NpcMedium = 2,
		NpcMediumFemale = 4,
		NpcSmall = 8,
		PlayerTest = 16,
		NpcBig = 32,
		NonEntity = 64,
	};
}
