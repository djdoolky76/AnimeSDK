#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation::AssetLoadGraph
{
	inline static constexpr unsigned int AssetLoadNodeState_TypeDefinitionIndex = 8215;

	enum class AssetLoadNodeState : ::System::Int32
	{
		Failed = 3,
		Running = 1,
		Succeeded = 2,
		Unloaded = 5,
		Canceled = 4,
		Pending = 0,
	};
}
