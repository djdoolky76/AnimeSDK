#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AuthorityPendingRequestType_TypeDefinitionIndex = 19968;

	enum class AuthorityPendingRequestType : ::System::Byte
	{
		Normal = 0,
		MakeGroup = 1,
		Kickout = 2,
		Lock = 3,
		Unlock = 4,
	};
}
