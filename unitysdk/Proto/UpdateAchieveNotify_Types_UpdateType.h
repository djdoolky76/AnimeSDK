#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateAchieveNotify_Types_UpdateType_TypeDefinitionIndex = 40180;

	enum class UpdateAchieveNotify_Types_UpdateType : ::System::Int32
	{
		UpdateNone = 0,
		UpdateUpdateCondition = 1,
		UpdateStepFurther = 2,
		UpdateTerminate = 3,
		UpdateStartDisplay = 4,
	};
}
