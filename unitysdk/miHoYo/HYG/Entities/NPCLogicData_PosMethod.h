#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NPCLogicData_PosMethod_TypeDefinitionIndex = 7799;

	enum class NPCLogicData_PosMethod : ::System::Int32
	{
		Custom = 0,
		Memory = 1,
		Config = 2,
		Task = 3,
	};
}
