#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int UnionDataType_TypeDefinitionIndex = 20028;

	enum class UnionDataType : ::System::Byte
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
		BoolArray = 128,
		Int32Array = 129,
		UInt32Array = 130,
		FloatArray = 131,
		Int64Array = 132,
		UInt64Array = 133,
		DoubleArray = 134,
		Vector2IntArray = 135,
		Vector3IntArray = 136,
		Vector2Array = 137,
		Vector3Array = 138,
		String = 254,
		Unsupported = 255,
	};
}
