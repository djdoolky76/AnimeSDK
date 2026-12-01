#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Level
{
	inline static constexpr unsigned int BangbooPlayType_TypeDefinitionIndex = 69064;

	enum class BangbooPlayType : ::System::Int32
	{
		MechBoo = 7,
		Platformer = 3,
		None = 0,
		SearchTarget = 2,
		AbyssS2Interact = 4,
		BangKov = 8,
		Platformer2_0 = 6,
		PartyGame = 5,
		PlatformerIntro = 1,
	};
}
