#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Season
{
	inline static constexpr unsigned int SeasonStateSource_TypeDefinitionIndex = 12735;

	enum class SeasonStateSource : ::System::Int32
	{
		Server = 0,
		SceneOverride = 1,
	};
}
