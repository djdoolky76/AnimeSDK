#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ChatChannelGroupFlag_TypeDefinitionIndex = 29749;

	enum class ChatChannelGroupFlag : ::System::Int32
	{
		None = 0,
		Exclusive = 1,
		ExclusiveOnyWay = 2,
		Scene = 3,
	};
}
