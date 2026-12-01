#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::MiniGame::TartarusHounds::View
{
	inline static constexpr unsigned int ViewEntityPlayer_BlinkControlIndex_TypeDefinitionIndex = 51547;

	enum class ViewEntityPlayer_BlinkControlIndex : ::System::Int32
	{
		InvincibleLoop = 7,
		DyingRespawn = 6,
		LowHP = 2,
		ImmuneSpecialHurt = 4,
		InvincibleOut = 8,
		Wool = 1,
		Struggle = 3,
		AddLife = 5,
		None = 0,
	};
}
