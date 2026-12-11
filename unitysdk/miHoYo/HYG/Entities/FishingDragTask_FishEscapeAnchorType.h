#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FishingDragTask_FishEscapeAnchorType_TypeDefinitionIndex = 15870;

	enum class FishingDragTask_FishEscapeAnchorType : ::System::Int32
	{
		Player = 0,
		Land = 1,
		Yupiao = 2,
		FirstEscapePos = 3,
	};
}
