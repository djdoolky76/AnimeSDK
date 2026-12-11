#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AccountPermission_TypeDefinitionIndex = 33566;

	enum class AccountPermission : ::System::Int32
	{
		Undefined = 0,
		Denied = 1,
		Granted = 2,
	};
}
