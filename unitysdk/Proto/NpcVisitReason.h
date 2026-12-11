#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcVisitReason_TypeDefinitionIndex = 29102;

	enum class NpcVisitReason : ::System::Int32
	{
		None = 0,
		Random = 1,
		Task = 2,
		StellarBay = 3,
		Invite = 4,
		Other = 5,
		Birthday = 6,
	};
}
