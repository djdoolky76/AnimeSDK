#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int CharacterAliveState_TypeDefinitionIndex = 75444;

	enum class CharacterAliveState : ::System::Int32
	{
		Dying = 4,
		MPDying = 5,
		Alive = 0,
		ExecuteCore = 2,
		Unknown = -1,
		DeadForHit = 1,
		Dead = 3,
	};
}
