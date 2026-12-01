#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation
{
	inline static constexpr unsigned int BundleLocationIndex_TypeDefinitionIndex = 8428;

	enum class BundleLocationIndex : ::System::Byte
	{
		None = 0,
		InBuildBlock = 2,
		PersistentBlock = 1,
		PersistentBundle = 3,
		InBuildBundle = 4,
	};
}
