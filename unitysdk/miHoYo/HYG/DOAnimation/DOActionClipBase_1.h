#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionClipBase.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOActionClipBase_1_TypeDefinitionIndex = 16739;

	template <typename T>
	class DOActionClipBase_1 : public ::miHoYo::HYG::DOAnimation::DOActionClipBase
	{
	public:
		T _config; // 0x0
	};
}
