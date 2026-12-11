#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcGiftPreference_TypeDefinitionIndex = 40439;

	enum class NpcGiftPreference : ::System::Int32
	{
		None = 0,
		Like = 1,
		Indifferent = 2,
		Dislike = 3,
		Reject = 4,
	};
}
