#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FurnitureTextureResourceStatus_TypeDefinitionIndex = 456;

	enum class FurnitureTextureResourceStatus : ::System::Int32
	{
		Unloaded = 0,
		Loading = 1,
		Loaded = 2,
		Failed = 3,
	};
}
