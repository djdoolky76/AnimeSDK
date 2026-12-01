#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::ChessStateMachine
{
	inline static constexpr unsigned int CompareType_TypeDefinitionIndex = 73638;

	enum class CompareType : ::System::Int32
	{
		NotEqual = 5,
		Equal = 2,
		Greater = 0,
		GreaterEqual = 3,
		LessEquals = 4,
		Less = 1,
	};
}
