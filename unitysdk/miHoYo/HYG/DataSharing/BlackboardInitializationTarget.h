#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int BlackboardInitializationTarget_TypeDefinitionIndex = 16142;

	enum class BlackboardInitializationTarget : ::System::Int32
	{
		None = 0,
		BehaviorTree = 1,
		Statescript = 2,
	};
}
