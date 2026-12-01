#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation
{
	inline static constexpr unsigned int InstancePoolRequest_DependencyState_TypeDefinitionIndex = 8280;

	enum class InstancePoolRequest_DependencyState : ::System::Int32
	{
		Ready = 2,
		Waiting = 1,
		Failed = 0,
	};
}
