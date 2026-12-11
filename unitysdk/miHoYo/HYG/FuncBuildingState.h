#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FuncBuildingState_TypeDefinitionIndex = 17582;

	enum class FuncBuildingState : ::System::Int32
	{
		NotBuild = 0,
		Building = 1,
		ToUse = 2,
		BuildFinish = 3,
	};
}
