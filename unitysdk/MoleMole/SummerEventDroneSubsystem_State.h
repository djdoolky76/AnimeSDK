#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int SummerEventDroneSubsystem_State_TypeDefinitionIndex = 70244;

	enum class SummerEventDroneSubsystem_State : ::System::Int32
	{
		Running = 1,
		Idle = 3,
		Pending = 0,
		Finish = 2,
	};
}
