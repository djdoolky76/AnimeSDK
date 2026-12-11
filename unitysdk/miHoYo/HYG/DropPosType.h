#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DropPosType_TypeDefinitionIndex = 40306;

	enum class DropPosType : ::System::Int32
	{
		Center = 1,
		Side = 2,
		Conner = 3,
	};
}
