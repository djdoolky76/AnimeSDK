#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MatchType_TypeDefinitionIndex = 29912;

	enum class MatchType : ::System::Int32
	{
		None = 0,
		Dungeon = 1,
		MpPlay = 2,
		Mechanicus = 3,
		General = 4,
	};
}
