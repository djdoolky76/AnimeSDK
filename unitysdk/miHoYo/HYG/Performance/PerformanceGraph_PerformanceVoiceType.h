#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceGraph_PerformanceVoiceType_TypeDefinitionIndex = 19191;

	enum class PerformanceGraph_PerformanceVoiceType : ::System::Int32
	{
		NonDialog = 0,
		Basic = 1,
		Quest = 2,
		Chat = 3,
	};
}
