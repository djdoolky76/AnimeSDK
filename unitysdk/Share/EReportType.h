#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EReportType_TypeDefinitionIndex = 13476;

	enum class EReportType : ::System::Int16
	{
		Task = 2,
		Dialog = 1,
		DialogInFairy = 3,
		Fairy = 0,
	};
}
