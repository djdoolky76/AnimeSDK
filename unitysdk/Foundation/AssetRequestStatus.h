#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation
{
	inline static constexpr unsigned int AssetRequestStatus_TypeDefinitionIndex = 8463;

	enum class AssetRequestStatus : ::System::Int32
	{
		Failed = 3,
		None = 0,
		Loading = 1,
		Succeeded = 2,
		Unload = 4,
	};
}
