#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ChannelChatContent_DetailOneofCase_TypeDefinitionIndex = 35113;

	enum class ChannelChatContent_DetailOneofCase : ::System::Int32
	{
		None = 0,
		PlayerContent = 1000,
		NpcContent = 1001,
	};
}
