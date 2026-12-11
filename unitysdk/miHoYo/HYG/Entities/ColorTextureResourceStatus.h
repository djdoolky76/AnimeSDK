#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ColorTextureResourceStatus_TypeDefinitionIndex = 14344;

	enum class ColorTextureResourceStatus : ::System::Int32
	{
		Unloaded = 0,
		Loading = 1,
		Loaded = 2,
		Failed = 3,
	};
}
