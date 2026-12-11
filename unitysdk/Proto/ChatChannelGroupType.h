#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ChatChannelGroupType_TypeDefinitionIndex = 28003;

	enum class ChatChannelGroupType : ::System::Int32
	{
		None = 0,
		World = 1,
		Street = 2,
		Chair = 3,
		CoffeeRoom = 4,
		SalesFair = 5,
	};
}
