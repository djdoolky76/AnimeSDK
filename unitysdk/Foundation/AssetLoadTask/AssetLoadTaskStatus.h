#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation::AssetLoadTask
{
	inline static constexpr unsigned int AssetLoadTaskStatus_TypeDefinitionIndex = 8478;

	enum class AssetLoadTaskStatus : ::System::Int32
	{
		Disposed = 6,
		None = 0,
		Running = 1,
		Canceled = 4,
		Unloaded = 5,
		Failed = 3,
		Succeeded = 2,
	};
}
