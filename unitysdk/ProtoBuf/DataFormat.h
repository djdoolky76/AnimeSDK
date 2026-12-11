#pragma once
#include "unitysdk/unitysdk.h"

namespace ProtoBuf
{
	inline static constexpr unsigned int DataFormat_TypeDefinitionIndex = 28004;

	enum class DataFormat : ::System::Int32
	{
		Default = 0,
		ZigZag = 1,
		TwosComplement = 2,
		FixedSize = 3,
		Group = 4,
		WellKnown = 5,
	};
}
