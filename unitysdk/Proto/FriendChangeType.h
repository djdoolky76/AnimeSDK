#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendChangeType_TypeDefinitionIndex = 31372;

	enum class FriendChangeType : ::System::Int32
	{
		FriendChangeAdd = 0,
		FriendChangeDel = 1,
		FriendChangeUpdate = 2,
	};
}
