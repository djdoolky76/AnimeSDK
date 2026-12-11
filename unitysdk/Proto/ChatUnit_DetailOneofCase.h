#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ChatUnit_DetailOneofCase_TypeDefinitionIndex = 28139;

	enum class ChatUnit_DetailOneofCase : ::System::Int32
	{
		None = 0,
		PlayerContent = 1000,
		SystemHint = 1001,
		NpcContent = 1002,
		SocialGiftContent = 1003,
	};
}
