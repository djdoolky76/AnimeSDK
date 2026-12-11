#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int VfxLoadMode_TypeDefinitionIndex = 14396;

	enum class VfxLoadMode : ::System::Int32
	{
		Async = 0,
		Sync = 1,
	};
}
