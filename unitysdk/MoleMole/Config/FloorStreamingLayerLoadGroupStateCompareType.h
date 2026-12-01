#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int FloorStreamingLayerLoadGroupStateCompareType_TypeDefinitionIndex = 85465;

	enum class FloorStreamingLayerLoadGroupStateCompareType : ::System::Int32
	{
		NEQ = 1,
		GT = 2,
		EQ = 0,
		LTE = 5,
		GTE = 3,
		LT = 4,
	};
}
