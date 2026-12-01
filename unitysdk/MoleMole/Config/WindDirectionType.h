#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int WindDirectionType_TypeDefinitionIndex = 41380;

	enum class WindDirectionType : ::System::Int32
	{
		WorldY = 3,
		LinkObj = 0,
		WorldX = 2,
		WorldZ = 4,
		Direct = 1,
	};
}
