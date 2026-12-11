#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ShovelBounceReason_TypeDefinitionIndex = 7645;

	enum class ShovelBounceReason : ::System::Int32
	{
		Unknown = 0,
		WithEntity = 1,
		WithCollider = 2,
		WithHardFloor = 3,
	};
}
