#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation
{
	inline static constexpr unsigned int InstantiateApiType_TypeDefinitionIndex = 8134;

	enum class InstantiateApiType : ::System::Int32
	{
		Async = 2,
		None = 0,
		Sync = 1,
	};
}
