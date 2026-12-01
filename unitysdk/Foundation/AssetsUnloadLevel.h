#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation
{
	inline static constexpr unsigned int AssetsUnloadLevel_TypeDefinitionIndex = 8492;

	enum class AssetsUnloadLevel : ::System::Byte
	{
		All = 0,
		None = 2,
		ExceptBoot = 1,
	};
}
