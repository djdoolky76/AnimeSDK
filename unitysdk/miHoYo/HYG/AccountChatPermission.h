#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AccountChatPermission_TypeDefinitionIndex = 31804;

	enum class AccountChatPermission : ::System::Int32
	{
		Undefined = 0,
		Denied = 1,
		Everyone = 2,
		FriendsOnly = 3,
	};
}
