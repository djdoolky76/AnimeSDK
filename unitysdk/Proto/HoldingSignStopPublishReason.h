#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int HoldingSignStopPublishReason_TypeDefinitionIndex = 32784;

	enum class HoldingSignStopPublishReason : ::System::Int32
	{
		None = 0,
		Player = 1,
		Audit = 2,
	};
}
