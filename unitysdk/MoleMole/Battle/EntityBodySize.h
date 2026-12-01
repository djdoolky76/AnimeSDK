#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Battle
{
	inline static constexpr unsigned int EntityBodySize_TypeDefinitionIndex = 72547;

	enum class EntityBodySize : ::System::Int32
	{
		Standard = 8,
		Gigantic = 32,
		Small = 4,
		Default = 8,
		Unknown = 1,
		Tiny = 2,
		None = 0,
		Large = 16,
		DontCare = -1,
		Point = 64,
	};
}
