#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int PlayerMoveOpt_TypeDefinitionIndex = 15063;

	enum class PlayerMoveOpt : ::System::Int32
	{
		Move = 0,
		UpDown = 1,
		Rotate = 2,
		Zoom = 3,
	};
}
