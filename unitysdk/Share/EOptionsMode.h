#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EOptionsMode_TypeDefinitionIndex = 13444;

	enum class EOptionsMode : ::System::Int16
	{
		Normal = 0,
		EnumCount = 3,
		RandomByNum = 2,
		SelectByGroup = 1,
	};
}
