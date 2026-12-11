#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RunningDetailInfo_ContentOneofCase_TypeDefinitionIndex = 37876;

	enum class RunningDetailInfo_ContentOneofCase : ::System::Int32
	{
		None = 0,
		DancingCompeteInfo = 1001,
		AppraisalPriceChange = 1002,
		AppraisalSoloPhaseSkipInfo = 1003,
		AppraisalOfferAction = 1004,
		AppraisalGiveAwardTitle = 1005,
	};
}
