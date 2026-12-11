#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Security::Policy
{
	inline static constexpr unsigned int PolicyStatementAttribute_TypeDefinitionIndex = 41939;

	enum class PolicyStatementAttribute : ::System::Int32
	{
		All = 3,
		Exclusive = 1,
		LevelFinal = 2,
		Nothing = 0,
	};
}
