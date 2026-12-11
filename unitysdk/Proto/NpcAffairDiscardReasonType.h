#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcAffairDiscardReasonType_TypeDefinitionIndex = 35909;

	enum class NpcAffairDiscardReasonType : ::System::Int32
	{
		None = 0,
		DailyRefreshDiscard = 1,
		ClientDiscard = 2,
		GmDiscard = 3,
		MoveOutDiscard = 4,
	};
}
