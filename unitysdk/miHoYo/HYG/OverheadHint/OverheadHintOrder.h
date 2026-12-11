#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::OverheadHint
{
	inline static constexpr unsigned int OverheadHintOrder_TypeDefinitionIndex = 14845;

	enum class OverheadHintOrder : ::System::Int32
	{
		GentleHint = 1,
		ThirdPersonCamera = 5,
		SaleBoxReceiveTip = 9,
		SaleBox = 10,
		Name = 20,
		Reaction = 21,
		Task = 30,
		Time = 31,
		Tracking = 32,
		PickBubble = 40,
		EntityLock = 41,
		Bubble = 50,
		PerformanceBubble = 51,
		PublicInputBubble = 60,
		ChatBubble = 70,
		PhotoShare = 71,
		SellSignBoard = 75,
		FunctionBuilding = 80,
		KnockBubble = 90,
		Arrow = 100,
		CaptureTip = 110,
		CaptureEmoji = 111,
		FeastFoodMark = 112,
		NpcFavorIncrease = 120,
		InCutscene = 130,
		SmallTheater = 131,
	};
}
