#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int TerrainMatType_TypeDefinitionIndex = 39964;

	enum class TerrainMatType : ::System::Int32
	{
		Concrete = 0,
		Default = -1,
		Sand = 2,
		Carpet = 6,
		Grass = 1,
		Water = 3,
		Metal = 5,
		Wood = 4,
	};
}
