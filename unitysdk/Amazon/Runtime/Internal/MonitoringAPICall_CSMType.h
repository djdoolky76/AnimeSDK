#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int MonitoringAPICall_CSMType_TypeDefinitionIndex = 40941;

	enum class MonitoringAPICall_CSMType : ::System::Int32
	{
		ApiCall = 0,
		ApiCallAttempt = 1,
	};
}
