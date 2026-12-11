#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MiTaiOrderUpdateNotify_Types_OrderUpdateStatus_TypeDefinitionIndex = 28995;

	enum class MiTaiOrderUpdateNotify_Types_OrderUpdateStatus : ::System::Int32
	{
		None = 0,
		Release = 1,
		Unlock = 2,
		Depositing = 3,
		Constructing = 4,
		Complete = 5,
	};
}
