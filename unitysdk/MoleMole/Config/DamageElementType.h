#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int DamageElementType_TypeDefinitionIndex = 43049;

	enum class DamageElementType : ::System::Int32
	{
		Physics = 200,
		Lumen = 300,
		Ice = 202,
		Ether = 205,
		None = 0,
		Fire = 201,
		Wind = 204,
		ElementAll = 210,
		Elec = 203,
	};
}
