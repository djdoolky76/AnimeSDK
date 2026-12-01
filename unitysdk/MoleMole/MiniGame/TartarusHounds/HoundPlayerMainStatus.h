#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::MiniGame::TartarusHounds
{
	inline static constexpr unsigned int HoundPlayerMainStatus_TypeDefinitionIndex = 94706;

	enum class HoundPlayerMainStatus : ::System::Int32
	{
		PerformFall = 0,
		MoveAttack = 104,
		Respawn = 2,
		FakeJump = 108,
		InjuredFinish = 15,
		Injured = 3,
		DivingFinish = 4,
		FallSlipRight = 92,
		Push = 7,
		Idle = 130,
		Falling = 95,
		Attack = 105,
		Diving = 5,
		None = 200,
		Climb = 20,
		ProtectAttack = 106,
		FallLanding = 110,
		FallSlipLeft = 91,
		Move = 100,
		Dead = 1,
		ClimbStart = 21,
		Max = 201,
		ClimbPre = 22,
	};
}
