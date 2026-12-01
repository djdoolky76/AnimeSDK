#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::MiniGame::TartarusHounds
{
	inline static constexpr unsigned int Direction_TypeDefinitionIndex = 75149;

	enum class Direction : ::System::Int32
	{
		Left = 3,
		Up = 0,
		Right = 1,
		Down = 2,
		None = 4,
	};
}
