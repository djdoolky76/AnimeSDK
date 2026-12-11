#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int TaskConditionType_TypeDefinitionIndex = 9271;

	enum class TaskConditionType : ::System::Int32
	{
		ChapterStart = 1,
		TaskStart = 2,
		StepSuccess = 3,
		StepFail = 4,
	};
}
