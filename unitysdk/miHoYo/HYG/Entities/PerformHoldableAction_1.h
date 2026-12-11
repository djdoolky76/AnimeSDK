#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/PerformHoldableActionBase.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PerformHoldableAction_1_TypeDefinitionIndex = 365;

	template <typename T>
	class PerformHoldableAction_1 : public ::miHoYo::HYG::Entities::PerformHoldableActionBase
	{
	public:
		T _config; // 0x0
	};
}
