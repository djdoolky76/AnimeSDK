#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerCtrlUIMode_TypeDefinitionIndex = 5111;

	enum class PlayerCtrlUIMode : ::System::Int32
	{
		Common = -531261136,
		FishFight = -471631662,
		FishNormal = 1589704341,
		Shovel = 1074153246,
		RollerBrush = -747287372,
		SitAndSleep = 1716901636,
		WateringCan = 221623818,
		Seed = 1810923062,
		Jump = 1053483166,
		MoveFurniture = 423705215,
		Reachpliers = -2143921313,
		InsectNet = -1269207338,
		Shovel_Harvest = -590390857,
		Instrument = -1690509457,
		ExhiBitItem = 128958002,
		Empty = -1131102010,
		KiteCtrl = 1583498602,
		FishSelectLocation = -887881319,
		FishInWater = -1275797692,
		Bean = 23070749,
		Kite = -268210574,
		CommonExit = 1499760397,
		MysteryBox = 1139559876,
		SocialTrain = -1434937433,
		SocialTrainAirliner = -1306801711,
		HandHolding = -232722154,
		SignBoard = 475217587,
		UmbrellaOpen = 1043227912,
		UmbrellaClose = -239555913,
		UseAndShare = 1392143253,
		UseAndSwitch = -231617488,
		UseAndShareOpen = 1100897946,
		UseAndSwitchOpen = 1812115567,
		CommonShare = 296503047,
		CommonShareOpen = -2080593263,
		ThrowSnowBall = 1958281632,
		Thaw = -1214506401,
		PrecisionCoating = 198632187,
		LobsterPerformHeadAloneAllowJoin = 1484676977,
		LobsterPerformHeadAloneForbiddenJoin = 2037802203,
		LobsterPerformHeadInTeam = 575903509,
		LobsterPerformOtherInTeam = -1143641748,
		SpinningFireworks = -1209841342,
		HoldSnowBall = -571534919,
		CommonNoUseTool = -182313268,
		GameplayInteract = -172798566,
	};
}
