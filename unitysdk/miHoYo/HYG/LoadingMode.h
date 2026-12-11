#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LoadingMode_TypeDefinitionIndex = 5864;

	enum class LoadingMode : ::System::Int32
	{
		Scene = 1,
		Simple = 2,
		StarExplore = 3,
		None = 4,
	};
}
