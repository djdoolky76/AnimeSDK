#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityClientLockBitsApplyType_TypeDefinitionIndex = 10680;

	enum class EntityClientLockBitsApplyType : ::System::Int32
	{
		Replace = 1,
		Append = 2,
	};
}
