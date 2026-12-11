#pragma once
#include "unitysdk/unitysdk.h"

namespace MemoryPack
{
	inline static constexpr unsigned int GenerateType_TypeDefinitionIndex = 59564;

	enum class GenerateType : ::System::Int32
	{
		Object = 0,
		VersionTolerant = 1,
		CircularReference = 2,
		Collection = 3,
		NoGenerate = 4,
	};
}
