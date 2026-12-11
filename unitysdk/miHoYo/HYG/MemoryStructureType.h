#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MemoryStructureType_TypeDefinitionIndex = 3695;

	enum class MemoryStructureType : ::System::Int32
	{
		Single = 0,
		List = 1,
		Queue = 2,
		Map = 3,
		Invalid = 404,
	};
}
