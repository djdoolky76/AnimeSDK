#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ShoesType_TypeDefinitionIndex = 62424;

	enum class ShoesType : ::System::Int32
	{
		Mech = 2,
		Heels = 1,
		Sports = 3,
		Bear = 4,
		Boots = 0,
	};
}
