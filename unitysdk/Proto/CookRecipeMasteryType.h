#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CookRecipeMasteryType_TypeDefinitionIndex = 31104;

	enum class CookRecipeMasteryType : ::System::Int32
	{
		CookRecipeMasteryNone = 0,
		CookRecipeMasteryNotLearned = 1,
		CookRecipeMasteryLearnedNotMax = 2,
		CookRecipeMasteryFullyProficient = 3,
	};
}
