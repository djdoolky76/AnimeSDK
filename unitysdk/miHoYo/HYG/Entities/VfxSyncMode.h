#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int VfxSyncMode_TypeDefinitionIndex = 20864;

	enum class VfxSyncMode : ::System::Int32
	{
		NetSync = 0,
		Local = 1,
	};
}
