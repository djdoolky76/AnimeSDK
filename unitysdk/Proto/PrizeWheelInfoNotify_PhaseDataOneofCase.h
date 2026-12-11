#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PrizeWheelInfoNotify_PhaseDataOneofCase_TypeDefinitionIndex = 29481;

	enum class PrizeWheelInfoNotify_PhaseDataOneofCase : ::System::Int32
	{
		None = 0,
		FundingInfo = 1001,
		DrawingInfo = 1002,
	};
}
