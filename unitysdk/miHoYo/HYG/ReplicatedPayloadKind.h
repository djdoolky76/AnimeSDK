#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ReplicatedPayloadKind_TypeDefinitionIndex = 34111;

	enum class ReplicatedPayloadKind : ::System::Byte
	{
		None = 0,
		Full = 1,
		Patch = 2,
	};
}
