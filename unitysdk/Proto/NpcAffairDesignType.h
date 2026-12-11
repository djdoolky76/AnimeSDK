#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcAffairDesignType_TypeDefinitionIndex = 27740;

	enum class NpcAffairDesignType : ::System::Int32
	{
		None = 0,
		Request = 1,
		Care = 2,
		Player = 3,
		Activity = 4,
		SpecialActivity = 5,
	};
}
