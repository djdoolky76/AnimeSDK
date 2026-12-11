#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PrivateChatGiftRecord_Types_MsgType_TypeDefinitionIndex = 37771;

	enum class PrivateChatGiftRecord_Types_MsgType : ::System::Int32
	{
		None = 0,
		Sent = 1,
		Claim = 2,
		Refunded = 3,
		Returned = 4,
		Claimed = 5,
	};
}
