#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int RunStateType_TypeDefinitionIndex = 64487;

	enum class RunStateType : ::System::Int32
	{
		Unknown = 0,
		WalkLoop = 3,
		RunEnd = 2,
		WalkEnd = 4,
		RunLoop = 1,
	};
}
