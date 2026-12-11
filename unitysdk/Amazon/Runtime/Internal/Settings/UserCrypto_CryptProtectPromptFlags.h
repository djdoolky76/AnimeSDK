#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime::Internal::Settings
{
	inline static constexpr unsigned int UserCrypto_CryptProtectPromptFlags_TypeDefinitionIndex = 41450;

	enum class UserCrypto_CryptProtectPromptFlags : ::System::Int32
	{
		CRYPTPROTECT_PROMPT_ON_UNPROTECT = 1,
		CRYPTPROTECT_PROMPT_ON_PROTECT = 2,
	};
}
