#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DynamicChoiceType_TypeDefinitionIndex = 15743;

	enum class DynamicChoiceType : ::System::Int32
	{
		None = 0,
		DynamicInteract = 1,
		PlayerNickName = 2,
		NpcNickName = 3,
		NpcCipher = 4,
		Minigames = 5,
		GiftTagPicker = 6,
		NpcChangeOutfits = 7,
		NearbyBestieCandidates = 8,
		PlayerCanCookMeals = 9,
		GuestRelationDesc = 10,
	};
}
