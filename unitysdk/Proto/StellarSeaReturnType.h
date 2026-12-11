#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StellarSeaReturnType_TypeDefinitionIndex = 31683;

	enum class StellarSeaReturnType : ::System::Int32
	{
		StellarSeaReturnSelfByDefault = 0,
		StellarSeaReturnSourceWorld = 1,
		StellarSeaReturnSourceClosed = 2,
	};
}
