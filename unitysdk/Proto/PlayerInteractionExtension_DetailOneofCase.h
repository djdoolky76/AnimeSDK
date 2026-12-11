#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerInteractionExtension_DetailOneofCase_TypeDefinitionIndex = 32638;

	enum class PlayerInteractionExtension_DetailOneofCase : ::System::Int32
	{
		None = 0,
		FinishPerformance = 100,
		NpcPhoneCall = 101,
		PlayerShowoffTargetType = 102,
		PlayerReaction = 103,
		PlayerTakePhoto = 104,
		PlayerHandheldInteract = 105,
		PlayerSceneChat = 106,
		PlayerSetRemoveTarget = 107,
		PlayerSetRestoreTarget = 108,
		PlayerWalkCloseToTargets = 109,
		PlayerShowoffItemToNpc = 110,
		NpcTakePhotoOfPlayer = 112,
		PlayerActivityFriendReactionExtension = 113,
		PlayerActivityFriendTakePhotoExtension = 114,
		PlayerActivityFriendSendFlowerExtension = 115,
	};
}
