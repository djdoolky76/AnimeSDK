#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::ChessStateMachine
{
	inline static constexpr unsigned int StateNodeType_TypeDefinitionIndex = 86350;

	enum class StateNodeType : ::System::Int32
	{
		State = 2,
		AnyState = 5,
		UpState = 4,
		Exit = 1,
		SubState = 3,
		Entry = 0,
	};
}
