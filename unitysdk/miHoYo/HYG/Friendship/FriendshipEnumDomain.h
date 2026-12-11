#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Friendship
{
	inline static constexpr unsigned int FriendshipEnumDomain_TypeDefinitionIndex = 2493;

	enum class FriendshipEnumDomain : ::System::Byte
	{
		Default = 0,
		Server = 1,
		Client = 2,
	};
}
