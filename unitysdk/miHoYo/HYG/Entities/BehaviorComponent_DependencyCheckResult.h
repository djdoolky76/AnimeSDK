#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BehaviorComponent_DependencyCheckResult_TypeDefinitionIndex = 14159;

	enum class BehaviorComponent_DependencyCheckResult : ::System::Byte
	{
		Ok = 0,
		MissingDependency = 1,
		MissingWeakDependency = 2,
		MissingStrongDependency = 3,
	};
}
