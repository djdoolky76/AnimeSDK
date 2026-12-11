#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneOpType_TypeDefinitionIndex = 40684;

	enum class SceneOpType : ::System::Int32
	{
		None = 0,
		EditHouse = 1,
		PickupItem = 2,
		Plant = 3,
		EquipItem = 4,
		MoveFurniture = 5,
		RecallFurniture = 6,
		DecorateFurniture = 7,
		PlaceSelection = 8,
		UseWarehouse = 9,
		ShowWarehouse = 10,
		Run = 12,
		UseWorkbench = 13,
		EnterDream = 14,
		DropItem = 15,
		FloorWallDecoration = 16,
		UseExtensionBoard = 17,
		ShowChatBubble = 18,
		InviteFriend = 19,
		AcceptInvitation = 20,
	};
}
