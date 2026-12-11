#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CheckConstructionOrderExtension_Types_OrderState_TypeDefinitionIndex = 23578;

	enum class CheckConstructionOrderExtension_Types_OrderState : ::System::Int32
	{
		None = 0,
		ReleaseOrder = 1,
		UnlockOrder = 2,
		DepositingOrder = 3,
		ConstructingOrder = 4,
		CompletedOrder = 5,
	};
}
