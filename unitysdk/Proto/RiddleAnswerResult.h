#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RiddleAnswerResult_TypeDefinitionIndex = 35873;

	enum class RiddleAnswerResult : ::System::Int32
	{
		None = 0,
		Win = 1,
		Lose = 2,
	};
}
