#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int VfxOwnerMode_TypeDefinitionIndex = 7429;

	enum class VfxOwnerMode : ::System::Int32
	{
		EntityOwner = 0,
		Global = 1,
	};
}
