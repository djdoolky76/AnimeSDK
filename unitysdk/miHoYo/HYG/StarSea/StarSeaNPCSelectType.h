#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaNPCSelectType_TypeDefinitionIndex = 2639;

	enum class StarSeaNPCSelectType : ::System::Int32
	{
		Left = 0,
		Right = 1,
		All = 2,
		Random = 3,
	};
}
