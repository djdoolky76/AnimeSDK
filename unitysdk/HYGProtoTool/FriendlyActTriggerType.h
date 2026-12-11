#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int FriendlyActTriggerType_TypeDefinitionIndex = 39486;

	enum class FriendlyActTriggerType : ::System::Int32
	{
		None = 0,
		ServerLeaveMessage = 1,
		ServerLeaveLike = 2,
		ServerSendPrivateMessage = 3,
		ServerVisitPlanet = 4,
		ServerShopping = 5,
		ServerLeavePlanet = 6,
		ClientIdBegin = 1000,
		ClientBecomeBesties = 1001,
		ClientBecomePasserbyFriends = 1002,
		ClientXdaysAsBesties = 1003,
		ClientShowChatBubble = 1004,
		ClientGiveGift = 1005,
		ClientPerformDuoReaction = 1006,
		ClientTakePhoto = 1007,
		ClientWaterCrop = 1008,
		ClientGetCreature = 1009,
		ClientGetFish = 1010,
		ClientGetInsect = 1011,
		ClientGetShoreDweller = 1012,
		ClientBeginDanceathon = 1013,
		ClientVisitPlanet = 1014,
		ClientBeginFishing = 1015,
		ClientBeginCatchingInsect = 1016,
		ClientBeginCatchingShoreDweller = 1017,
		ClientStayOnPlanet = 1018,
		ClientWaterFlower = 1019,
	};
}
