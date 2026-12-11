#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AllowAddFriendType_TypeDefinitionIndex = 31433;

	enum class AllowAddFriendType : ::System::Int32
	{
		None = 0,
		Deny = 1,
		Allow = 2,
	};
}
