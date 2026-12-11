#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SceneAnchorSourceType_TypeDefinitionIndex = 11450;

	enum class SceneAnchorSourceType : ::System::Int32
	{
		Static = 0,
		Dynamic = 1,
	};
}
