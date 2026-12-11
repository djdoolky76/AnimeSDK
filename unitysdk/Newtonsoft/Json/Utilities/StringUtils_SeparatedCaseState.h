#pragma once
#include "unitysdk/unitysdk.h"

namespace Newtonsoft::Json::Utilities
{
	inline static constexpr unsigned int StringUtils_SeparatedCaseState_TypeDefinitionIndex = 55456;

	enum class StringUtils_SeparatedCaseState : ::System::Int32
	{
		Start = 0,
		Lower = 1,
		Upper = 2,
		NewWord = 3,
	};
}
