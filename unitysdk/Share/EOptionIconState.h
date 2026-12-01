#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EOptionIconState_TypeDefinitionIndex = 15094;

	enum class EOptionIconState : ::System::Int16
	{
		Add = 1,
		Replace = 2,
		Reduce = 3,
		EnumCount = 4,
		None = 0,
	};
}
