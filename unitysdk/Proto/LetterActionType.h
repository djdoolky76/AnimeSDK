#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LetterActionType_TypeDefinitionIndex = 28674;

	enum class LetterActionType : ::System::Int32
	{
		LetterActionNew = 0,
		LetterActionRead = 1,
		LetterActionTakeRewards = 2,
		LetterActionRemove = 3,
		LetterActionGetFromBuffer = 4,
	};
}
