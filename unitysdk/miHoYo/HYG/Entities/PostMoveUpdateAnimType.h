#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PostMoveUpdateAnimType_TypeDefinitionIndex = 3536;

	enum class PostMoveUpdateAnimType : ::System::Int32
	{
		HumanType = 0,
		AIType = 1,
	};
}
