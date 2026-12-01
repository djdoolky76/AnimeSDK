#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::GalGame
{
	inline static constexpr unsigned int GalNPCLocation_TypeDefinitionIndex = 70842;

	enum class GalNPCLocation : ::System::Int32
	{
		Right = 2,
		Middle = 1,
		Left = 0,
	};
}
