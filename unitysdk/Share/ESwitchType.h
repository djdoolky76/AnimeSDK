#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int ESwitchType_TypeDefinitionIndex = 15409;

	enum class ESwitchType : ::System::UInt32
	{
		BattleInfo = 21,
		SettingUser = 27,
		SettingLang = 26,
		EquipShop = 5,
		StoryModeSwitch = 9,
		QTEManualModeSwitch = 15,
		EquipDecompose = 4,
		SettingPicture = 23,
		DebugPay = 18,
		EquipGacha = 2,
		Setting = 17,
		HollowPause = 8,
		SettingInput = 24,
		SettingVoice = 25,
		Archive = 22,
		VHSStore = 19,
		InterKnot = 14,
		BattleSetting = 20,
		Navigation = 7,
		Ramen = 10,
		Mail = 16,
		HollowItem = 11,
		Equip = 1,
		Hollow = 6,
		Login = 3,
		Empty = 0,
		WorkShop = 13,
		GroceryShop = 12,
	};
}
