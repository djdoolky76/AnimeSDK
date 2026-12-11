#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RepVarType_TypeDefinitionIndex = 26327;

	enum class RepVarType : ::System::Byte
	{
		Uninitialized = 0,
		Bool = 1,
		Int32 = 2,
		UInt32 = 3,
		Float = 4,
		Int64 = 5,
		UInt64 = 6,
		Double = 7,
		BoolList = 128,
		Int32List = 129,
		UInt32List = 130,
		FloatList = 131,
		Int64List = 132,
		UInt64List = 133,
		DoubleList = 134,
		StringList = 135,
		String = 254,
		Unsupported = 255,
	};
}
