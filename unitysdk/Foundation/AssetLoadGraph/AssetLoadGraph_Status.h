#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation::AssetLoadGraph
{
	inline static constexpr unsigned int AssetLoadGraph_Status_TypeDefinitionIndex = 8261;

	enum class AssetLoadGraph_Status : ::System::Int32
	{
		None = 0,
		Succeeded = 2,
		Failed = 3,
		Disposed = 5,
		Canceled = 4,
		Running = 1,
	};
}
