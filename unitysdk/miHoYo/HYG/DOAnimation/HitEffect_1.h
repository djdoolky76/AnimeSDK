#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/HitEffect.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int HitEffect_1_TypeDefinitionIndex = 2653;

	template <typename T>
	class HitEffect_1 : public ::miHoYo::HYG::DOAnimation::HitEffect
	{
	public:
		T _Config_k__BackingField; // 0x0
	};
}
