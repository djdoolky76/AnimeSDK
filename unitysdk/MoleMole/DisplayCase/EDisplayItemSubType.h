#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::DisplayCase
{
	inline static constexpr unsigned int EDisplayItemSubType_TypeDefinitionIndex = 59730;

	enum class EDisplayItemSubType : ::System::Int32
	{
		Fashioned = 4,
		Panel = 50,
		Story = 1,
		Limited = 3,
		Weapon = 2,
		None = 0,
		Others = 99,
	};
}
