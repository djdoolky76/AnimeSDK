#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MultiAssetSelectMode_TypeDefinitionIndex = 12041;

	enum class MultiAssetSelectMode : ::System::Int32
	{
		First = 0,
		Random = 1,
		ByConfigId = 2,
	};
}
