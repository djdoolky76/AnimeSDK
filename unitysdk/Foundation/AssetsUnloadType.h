#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation
{
	inline static constexpr unsigned int AssetsUnloadType_TypeDefinitionIndex = 8038;

	enum class AssetsUnloadType : ::System::Int32
	{
		NeverUnload = 2,
		UnloadOnNextRestart = 1,
		Normal = 0,
	};
}
