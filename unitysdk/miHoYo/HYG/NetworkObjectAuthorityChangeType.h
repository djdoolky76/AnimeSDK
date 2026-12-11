#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NetworkObjectAuthorityChangeType_TypeDefinitionIndex = 32516;

	enum class NetworkObjectAuthorityChangeType : ::System::Byte
	{
		None = 0,
		GainedAuthority = 1,
		LostAuthority = 2,
	};
}
