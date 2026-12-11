#pragma once
#include "unitysdk/unitysdk.h"

namespace ProtoBuf
{
	inline static constexpr unsigned int WireType_TypeDefinitionIndex = 32149;

	enum class WireType : ::System::Int32
	{
		None = -1,
		Variant = 0,
		Fixed64 = 1,
		String = 2,
		StartGroup = 3,
		EndGroup = 4,
		Fixed32 = 5,
		SignedVariant = 8,
	};
}
