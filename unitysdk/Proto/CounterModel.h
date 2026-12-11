#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CounterModel_TypeDefinitionIndex = 33605;

	enum class CounterModel : ::System::Int32
	{
		None = 0,
		PlayerOnly = 1,
		WorldToOwner = 2,
		WorldOnly = 3,
	};
}
