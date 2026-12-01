#pragma once
#include "unitysdk/unitysdk.h"

namespace MessagePack
{
	inline static constexpr unsigned int ValueType_TypeDefinitionIndex = 30832;

	enum class ValueType : ::System::Byte
	{
		Decimal = 6,
		Null = 0,
		Double = 3,
		Long = 4,
		ULong = 5,
		String = 7,
		True = 1,
		False = 2,
	};
}
