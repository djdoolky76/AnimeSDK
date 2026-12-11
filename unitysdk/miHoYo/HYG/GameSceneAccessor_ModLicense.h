#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameSceneAccessor_ModLicense_TypeDefinitionIndex = 18324;

	enum class GameSceneAccessor_ModLicense : ::System::UInt32
	{
		None = 0,
		Resource = 1,
		Component = 2,
		Timer = 4,
		All = 4294967295,
	};
}
