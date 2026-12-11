#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Net
{
	inline static constexpr unsigned int FtpLoginState_TypeDefinitionIndex = 50188;

	enum class FtpLoginState : ::System::Byte
	{
		NotLoggedIn = 0,
		LoggedIn = 1,
		LoggedInButNeedsRelogin = 2,
		ReloginFailed = 3,
	};
}
