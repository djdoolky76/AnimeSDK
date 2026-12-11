#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int CeilingRenderer_FadeState_TypeDefinitionIndex = 1742;

	enum class CeilingRenderer_FadeState : ::System::Int32
	{
		Normal = 0,
		FadingOut = 1,
		FadedOut = 2,
		FadingIn = 3,
	};
}
