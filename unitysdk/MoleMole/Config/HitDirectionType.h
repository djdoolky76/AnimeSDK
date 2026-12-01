#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int HitDirectionType_TypeDefinitionIndex = 76594;

	enum class HitDirectionType : ::System::Int32
	{
		AttackerLeftDir = 8,
		AttackeeBackDir = 12,
		AttackerForwardDir = 0,
		AttackerRightDir = 9,
		PatternForwardDir = 2,
		AttackeeForwardDir = 11,
		None = 999,
		AttackerBackDir = 10,
		PatternRightDir = 6,
		PatternToAttackeeDir = 3,
		PatternAside = 7,
		AttackerFromAttackeeSideDir = 13,
		PatternBackDir = 4,
		AttackerToAttackeeDir = 1,
		PatternLeftDir = 5,
	};
}
