#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CameraCloseUpHideScope_TypeDefinitionIndex = 25451;

	enum class CameraCloseUpHideScope : ::System::Int32
	{
		None = 0,
		NpcExceptTarget = 1,
		AvatarExceptTarget = 2,
		AllExceptTarget = 3,
	};
}
