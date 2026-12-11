#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AccountPermission_TypeDefinitionIndex = 27457;

	enum class AccountPermission : ::System::Int32
	{
		Undefined = 0,
		Denied = 1,
		Granted = 2,
	};
}
