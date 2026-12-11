#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ItemStorageType_TypeDefinitionIndex = 34219;

	enum class ItemStorageType : ::System::Int32
	{
		None = 0,
		Bag = 1,
		Warehouse = 2,
	};
}
