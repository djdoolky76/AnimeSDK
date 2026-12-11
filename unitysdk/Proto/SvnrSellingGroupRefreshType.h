#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SvnrSellingGroupRefreshType_TypeDefinitionIndex = 40216;

	enum class SvnrSellingGroupRefreshType : ::System::Int32
	{
		SvnrSellingGroupRefreshNone = 0,
		SvnrSellingGroupRefreshDaily = 1,
		SvnrSellingGroupRefreshWeekly = 2,
	};
}
