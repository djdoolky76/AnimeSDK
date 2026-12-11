#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CreditScoreFallbackStrategy_TypeDefinitionIndex = 29042;

	enum class CreditScoreFallbackStrategy : ::System::Int32
	{
		None = 0,
		CreditDeducted = 1,
		ReportCount = 2,
		ReviewCount = 3,
		RegisterDays = 4,
		ItemChangeCount = 5,
	};
}
