#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigEntityAttackPattern_HitAttackeeDirectionType_TypeDefinitionIndex = 60490;

	enum class ConfigEntityAttackPattern_HitAttackeeDirectionType : ::System::Byte
	{
		PatternForwardDir = 2,
		PatternToAttackeeDir = 1,
		AttackerForwardDir = 0,
		AttackerToAttackeeDir = 3,
	};
}
