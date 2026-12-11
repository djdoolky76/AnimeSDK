#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NetworkObjectAuthorityType_TypeDefinitionIndex = 34222;

	enum class NetworkObjectAuthorityType : ::System::Byte
	{
		Server = 0,
		HybridDistributed = 1,
		HybridExclusive = 2,
		Client = 3,
	};
}
