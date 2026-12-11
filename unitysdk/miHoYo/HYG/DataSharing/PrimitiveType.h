#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int PrimitiveType_TypeDefinitionIndex = 38802;

	enum class PrimitiveType : ::System::Int32
	{
		Uninitialized = 0,
		Bool = 1,
		Int32 = 2,
		UInt32 = 3,
		Float = 4,
		Int64 = 5,
		UInt64 = 6,
		Double = 7,
		Vector2Int = 8,
		Vector3Int = 9,
		Vector2 = 10,
		Vector3 = 11,
		Byte = 12,
	};
}
