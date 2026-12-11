#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int DropItemFromBagReq_DetailOneofCase_TypeDefinitionIndex = 26718;

	enum class DropItemFromBagReq_DetailOneofCase : ::System::Int32
	{
		None = 0,
		CustomEntitySize = 1000,
		SizeByClient = 1001,
	};
}
