#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int AffairLeaveSceneHandleType_TypeDefinitionIndex = 10295;

	enum class AffairLeaveSceneHandleType : ::System::Int32
	{
		None = 0,
		ClearEvent = 1,
		FinishEvent = 2,
		RecycleEvent = 3,
		ToStep = 4,
	};
}
