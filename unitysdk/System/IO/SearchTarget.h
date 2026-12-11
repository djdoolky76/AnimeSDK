#pragma once
#include "unitysdk/unitysdk.h"

namespace System::IO
{
	inline static constexpr unsigned int SearchTarget_TypeDefinitionIndex = 43368;

	enum class SearchTarget : ::System::Int32
	{
		Files = 1,
		Directories = 2,
		Both = 3,
	};
}
