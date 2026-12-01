#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EUIType_TypeDefinitionIndex = 13172;

	enum class EUIType : ::System::Int16
	{
		EnumCount = 4,
		Archive = 3,
		HollowQuest = 2,
		Default = 0,
		None = 1,
	};
}
