#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int RedPointType_TypeDefinitionIndex = 7582;

	enum class RedPointType : ::System::Int32
	{
		UnlockRP = 0,
		StrongRP = 1,
		NumRP = 2,
		WeakRP = 3,
		NewRp = 4,
		GiftRP = 5,
		None = 6,
	};
}
