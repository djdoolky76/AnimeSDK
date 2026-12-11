#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MapModule_MapMode_TypeDefinitionIndex = 15961;

	enum class MapModule_MapMode : ::System::Int32
	{
		NormalMode = 0,
		WorldEditorMode = 1,
		TeleportMode = 2,
	};
}
