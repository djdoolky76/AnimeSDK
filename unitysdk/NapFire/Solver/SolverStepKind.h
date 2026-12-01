#pragma once
#include "unitysdk/unitysdk.h"

namespace NapFire::Solver
{
	inline static constexpr unsigned int SolverStepKind_TypeDefinitionIndex = 18174;

	enum class SolverStepKind : ::System::Int32
	{
		Constants = 0,
		Dispatch = 1,
		Indirect = 2,
		BeginGroup = 3,
		EndGroup = 4,
	};
}
