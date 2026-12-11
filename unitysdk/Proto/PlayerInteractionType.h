#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerInteractionType_TypeDefinitionIndex = 26336;

	enum class PlayerInteractionType : ::System::Int32
	{
		None = 0,
		NpcChat = 1,
		TakePhoto = 2,
		FinishPerformance = 3,
		SpringJump = 4,
		NpcPhoneCall = 5,
		PlayerShowOff = 6,
		SendFlower = 7,
		PlayerReaction = 8,
		HandheldInteract = 9,
		PlayerSceneChat = 10,
		SitDownInBazzar = 11,
		TalkToBulletinBoard = 12,
		ShovelCheckEcologyFail = 13,
		SetRemoveTarget = 14,
		SetRestoreTarget = 15,
		WalkCloseToTargets = 16,
		SendGift = 17,
		JoinCampfireRabbitPlay = 18,
		ShowoffItemToNpc = 19,
		SendRedEnvelope = 20,
		ExchangeLuckyBag = 21,
		NpcTakePhotoOfPlayer = 22,
		NpcReactionConfirmed = 23,
		SecretSantaPlanetInteracted = 24,
		OpenCamera = 25,
		PlayerReactionToNpc = 27,
	};
}
