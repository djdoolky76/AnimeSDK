#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation
{
	inline static constexpr unsigned int RenderLayerOrderMode_TypeDefinitionIndex = 98882;

	enum class RenderLayerOrderMode : ::System::Int32
	{
		CompactSort = 0,
		SharedOrder = 2,
		AppendOnly = 1,
	};
}
