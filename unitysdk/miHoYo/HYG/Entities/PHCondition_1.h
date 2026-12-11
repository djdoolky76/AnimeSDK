#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/PHConditionBase.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHCondition_1_TypeDefinitionIndex = 12263;

	template <typename T>
	class PHCondition_1 : public ::miHoYo::HYG::Entities::PHConditionBase
	{
	public:
		T _config; // 0x0
	};
}
