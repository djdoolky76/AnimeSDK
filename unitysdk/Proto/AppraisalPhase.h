#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AppraisalPhase_TypeDefinitionIndex = 39737;

	enum class AppraisalPhase : ::System::Int32
	{
		None = 0,
		Introducing = 1,
		Preheat = 2,
		SpeakingSolo = 3,
		SpeakingMixed = 4,
		SpeakingSprint = 5,
		Offering = 6,
		Summary = 7,
		End = 8,
	};
}
