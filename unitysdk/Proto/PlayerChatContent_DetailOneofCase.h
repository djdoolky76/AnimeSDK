#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerChatContent_DetailOneofCase_TypeDefinitionIndex = 33562;

	enum class PlayerChatContent_DetailOneofCase : ::System::Int32
	{
		None = 0,
		InputText = 100,
		EmojiId = 101,
		QuickTextId = 102,
		SpecialHint = 103,
	};
}
