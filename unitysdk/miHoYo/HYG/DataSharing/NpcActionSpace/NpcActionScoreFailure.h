#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing::NpcActionSpace
{
	inline static constexpr unsigned int NpcActionScoreFailure_TypeDefinitionIndex = 3321;

	enum class NpcActionScoreFailure : ::System::Int32
	{
		None = 0,
		InvalidInput = 1,
		InvalidNpc = 2,
		ConfigUnavailable = 3,
		InvalidPreference = 4,
		SceneUnavailable = 5,
		FurnitureUnavailable = 6,
		AvatarUnavailable = 7,
		InvalidResult = 8,
	};
}
