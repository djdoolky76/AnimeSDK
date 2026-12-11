#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StorePageType_TypeDefinitionIndex = 37459;

	enum class StorePageType : ::System::Int32
	{
		StorePageNone = 0,
		StorePageFixed = 1,
		StorePageDailyRefresh = 2,
		StorePageCropSeed = 3,
	};
}
