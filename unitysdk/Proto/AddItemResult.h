#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AddItemResult_TypeDefinitionIndex = 35580;

	enum class AddItemResult : ::System::Int32
	{
		Reject = 0,
		Mail = 1,
		TemporaryBag = 2,
	};
}
