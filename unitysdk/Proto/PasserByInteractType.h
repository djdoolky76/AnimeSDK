#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PasserByInteractType_TypeDefinitionIndex = 33548;

	enum class PasserByInteractType : ::System::Int32
	{
		None = 0,
		LeaveMessage = 1,
		Like = 2,
		Visit = 3,
		HandheldInteract = 4,
		PlayerReaction = 5,
		DanceCompetition = 6,
		TakePhoto = 7,
		PlayerSceneChat = 8,
		SetRemoveTarget = 9,
		SetRestoreTarget = 10,
		WalkCloseToTargets = 11,
	};
}
