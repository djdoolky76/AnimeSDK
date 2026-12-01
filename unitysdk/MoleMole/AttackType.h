#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int AttackType_TypeDefinitionIndex = 89295;

	enum class AttackType : ::System::Int32
	{
		Max = 4,
		Melee = 1,
		Range = 2,
		Mix = 3,
		Unknown = 0,
	};
}
