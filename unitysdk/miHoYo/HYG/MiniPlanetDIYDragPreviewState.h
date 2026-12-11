#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiniPlanetDIYDragPreviewState_TypeDefinitionIndex = 16637;

	enum class MiniPlanetDIYDragPreviewState : ::System::Int32
	{
		Normal = 0,
		Success = 1,
		Fail = 2,
	};
}
