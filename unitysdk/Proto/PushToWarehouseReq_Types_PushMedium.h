#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PushToWarehouseReq_Types_PushMedium_TypeDefinitionIndex = 34445;

	enum class PushToWarehouseReq_Types_PushMedium : ::System::Int32
	{
		None = 0,
		DirectInteract = 1,
		MailInteract = 2,
	};
}
