#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityAssetLoadingState_TypeDefinitionIndex = 16597;

	enum class EntityAssetLoadingState : ::System::Byte
	{
		Unloaded = 0,
		Loading = 1,
		Loaded = 2,
		Failed = 3,
	};
}
