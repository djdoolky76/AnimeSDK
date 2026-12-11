#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendRequestingChangeType_TypeDefinitionIndex = 32861;

	enum class FriendRequestingChangeType : ::System::Int32
	{
		FriendRequestingChangeAdd = 0,
		FriendRequestingChangeDel = 1,
	};
}
