#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackBase.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOActionTrackBase_1_TypeDefinitionIndex = 25279;

	template <typename T>
	class DOActionTrackBase_1 : public ::miHoYo::HYG::DOAnimation::DOActionTrackBase
	{
	public:
		T _config; // 0x0
	};
}
