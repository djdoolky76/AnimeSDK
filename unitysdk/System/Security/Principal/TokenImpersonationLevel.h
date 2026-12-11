#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Security::Principal
{
	inline static constexpr unsigned int TokenImpersonationLevel_TypeDefinitionIndex = 42523;

	enum class TokenImpersonationLevel : ::System::Int32
	{
		None = 0,
		Anonymous = 1,
		Identification = 2,
		Impersonation = 3,
		Delegation = 4,
	};
}
