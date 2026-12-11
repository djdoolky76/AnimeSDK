#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarExpressOrderStatus_TypeDefinitionIndex = 29350;

	enum class StarExpressOrderStatus : ::System::Int32
	{
		None = 0,
		Accepted = 1,
		Finished = 2,
		Canceled = 3,
	};
}
