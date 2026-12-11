#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int Downsample_TypeDefinitionIndex = 57887;

	enum class Downsample : ::System::Int32
	{
		Auto = 0,
		None = 1,
		Half = 2,
		Quarter = 4,
		Eighth = 8,
	};
}
