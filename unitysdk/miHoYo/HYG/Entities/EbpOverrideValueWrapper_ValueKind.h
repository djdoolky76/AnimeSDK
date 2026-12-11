#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EbpOverrideValueWrapper_ValueKind_TypeDefinitionIndex = 10487;

	enum class EbpOverrideValueWrapper_ValueKind : ::System::Byte
	{
		None = 0,
		Int = 1,
		Bool = 2,
		Ulong = 3,
		Float = 4,
		Uint = 5,
	};
}
