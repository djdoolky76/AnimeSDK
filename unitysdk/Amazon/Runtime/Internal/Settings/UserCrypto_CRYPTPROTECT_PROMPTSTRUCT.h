#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Settings/UserCrypto_CryptProtectPromptFlags.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace Amazon::Runtime::Internal::Settings
{
	inline static constexpr unsigned int UserCrypto_CRYPTPROTECT_PROMPTSTRUCT_TypeDefinitionIndex = 41449;

	struct alignas(8) UserCrypto_CRYPTPROTECT_PROMPTSTRUCT
	{
		::System::Int32 cbSize; // 0x10
		::Amazon::Runtime::Internal::Settings::UserCrypto_CryptProtectPromptFlags dwPromptFlags; // 0x14
		::System::IntPtr hwndApp; // 0x18
		::System::String* szPrompt; // 0x20
	};
}
