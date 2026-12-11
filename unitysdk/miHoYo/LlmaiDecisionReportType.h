#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo
{
	inline static constexpr unsigned int LlmaiDecisionReportType_TypeDefinitionIndex = 24623;

	enum class LlmaiDecisionReportType : ::System::Int32
	{
		Start = 1,
		Success = 2,
		Failed = 3,
		Cancelled = 4,
	};
}
