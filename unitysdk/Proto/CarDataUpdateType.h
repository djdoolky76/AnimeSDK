#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CarDataUpdateType_TypeDefinitionIndex = 39184;

	enum class CarDataUpdateType : ::System::Int32
	{
		None = 0,
		Add = 1,
		Change = 2,
	};
}
