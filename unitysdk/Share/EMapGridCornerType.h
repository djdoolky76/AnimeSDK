#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EMapGridCornerType_TypeDefinitionIndex = 14268;

	enum class EMapGridCornerType : ::System::Int16
	{
		Center = 5,
		LeftDown = 3,
		RightUp = 2,
		None = 0,
		RightDown = 4,
		LeftUp = 1,
	};
}
