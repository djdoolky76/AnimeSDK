#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int DamageHitType_TypeDefinitionIndex = 61553;

	enum class DamageHitType : ::System::Int32
	{
		Pierce = 103,
		Punch = 102,
		Cut = 101,
		None = 0,
	};
}
