#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NPCInitState_TypeDefinitionIndex = 36085;

	enum class NPCInitState : ::System::Int32
	{
		Leaved = 0,
		Leaving = 1,
		Task = 3,
		Function = 4,
		SystemDecision = 5,
		Adv = 6,
		Normal = 7,
		Delegation = 8,
		WorldIncident = 9,
		Pending = 10,
		Working = 11,
		DailyEvent = 12,
		AdvPartner = 13,
		Visitor = 14,
		Partner = 15,
		BluePrintShowCase = 16,
		Dispatch = 17,
		JellyFish = 18,
		Photograph = 19,
		HangOutGame = 20,
	};
}
