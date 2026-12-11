#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAStateModifier.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAStateModifier_1_TypeDefinitionIndex = 6341;

	template <typename T>
	class DOAStateModifier_1 : public ::miHoYo::HYG::DOAnimation::DOAStateModifier
	{
	public:
		T _state; // 0x0
	};
}
