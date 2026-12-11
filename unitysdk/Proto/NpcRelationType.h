#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcRelationType_TypeDefinitionIndex = 35845;

	enum class NpcRelationType : ::System::Int32
	{
		None = 0,
		VisitStellarSeaStar = 1,
		MiniTheater = 2,
		WorldIncident = 3,
		LiveTogether = 4,
	};
}
