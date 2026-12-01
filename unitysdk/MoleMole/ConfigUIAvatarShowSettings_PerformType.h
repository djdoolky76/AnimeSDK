#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int ConfigUIAvatarShowSettings_PerformType_TypeDefinitionIndex = 61341;

	enum class ConfigUIAvatarShowSettings_PerformType : ::System::Byte
	{
		AnimatorController = 2,
		AnimationClip = 0,
		TimelinePrefab = 1,
	};
}
