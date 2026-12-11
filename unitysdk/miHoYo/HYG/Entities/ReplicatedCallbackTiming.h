#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ReplicatedCallbackTiming_TypeDefinitionIndex = 32813;

	enum class ReplicatedCallbackTiming : ::System::Byte
	{
		AfterChange = 0,
		BeforeChange = 1,
	};
}
