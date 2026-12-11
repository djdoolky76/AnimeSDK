#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::EntityInteract
{
	inline static constexpr unsigned int SingleFurnitureState_TypeDefinitionIndex = 18800;

	enum class SingleFurnitureState : ::System::Int32
	{
		Invalid = 0,
		Initialize = 1,
		Idle = 2,
		Open = 3,
		Close = 4,
		Running = 5,
		Broken = 6,
		Packing = 7,
		Option1 = 51,
		Option2 = 52,
		Option3 = 53,
		Option4 = 54,
		State1 = 101,
		State2 = 102,
		State3 = 103,
		State4 = 104,
		State5 = 105,
		State6 = 106,
		State7 = 107,
		State8 = 108,
		State9 = 109,
		State10 = 110,
		State11 = 111,
		State12 = 112,
		State13 = 113,
		State14 = 114,
		State15 = 115,
		State16 = 116,
		State17 = 117,
		State18 = 118,
		State19 = 119,
		State20 = 120,
		LockByServer = 404,
		CantInteract = 405,
		FlyingToDestination = 512,
		Hovering = 513,
		TryHover = 514,
		CookEmpty = 1000,
		CookWaiting = 1001,
		CookPerfect = 1003,
		CookOver = 1004,
	};
}
