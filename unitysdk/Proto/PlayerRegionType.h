#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerRegionType_TypeDefinitionIndex = 33768;

	enum class PlayerRegionType : ::System::Int32
	{
		PlayerRegionUndefined = 0,
		PlayerRegionDomestic = 1,
		PlayerRegionOverseas = 2,
	};
}
