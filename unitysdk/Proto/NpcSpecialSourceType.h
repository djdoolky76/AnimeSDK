#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialSourceType_TypeDefinitionIndex = 30678;

	enum class NpcSpecialSourceType : ::System::Int32
	{
		None = 0,
		Outfits = 1,
		Recipe = 2,
		Reaction = 3,
	};
}
