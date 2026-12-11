#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ScheduledTagType_TypeDefinitionIndex = 19867;

	enum class ScheduledTagType : ::System::Int32
	{
		ATL = 0,
		StateMachine = 1,
	};
}
