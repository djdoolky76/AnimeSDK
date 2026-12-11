#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime::Internal::Settings
{
	inline static constexpr unsigned int UserCrypto_CryptProtectFlags_TypeDefinitionIndex = 41451;

	enum class UserCrypto_CryptProtectFlags : ::System::Int32
	{
		CRYPTPROTECT_UI_FORBIDDEN = 1,
		CRYPTPROTECT_LOCAL_MACHINE = 4,
		CRYPTPROTECT_CRED_SYNC = 8,
		CRYPTPROTECT_AUDIT = 16,
		CRYPTPROTECT_NO_RECOVERY = 32,
		CRYPTPROTECT_VERIFY_PROTECTION = 64,
	};
}
