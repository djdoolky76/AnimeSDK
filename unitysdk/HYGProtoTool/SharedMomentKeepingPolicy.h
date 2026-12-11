#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int SharedMomentKeepingPolicy_TypeDefinitionIndex = 36483;

	enum class SharedMomentKeepingPolicy : ::System::Int32
	{
		None = 0,
		Replaceable = 1,
		PermanantAndShared = 2,
		PermanantAndIndividuallyOwned = 3,
	};
}
