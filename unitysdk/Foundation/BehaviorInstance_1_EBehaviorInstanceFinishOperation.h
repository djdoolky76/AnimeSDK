#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation
{
	inline static constexpr unsigned int BehaviorInstance_1_EBehaviorInstanceFinishOperation_TypeDefinitionIndex = 8923;

	enum class BehaviorInstance_1_EBehaviorInstanceFinishOperation : ::System::Byte
	{
		Finished = 1,
		WithBlendOut = 2,
		None = 0,
	};
}
