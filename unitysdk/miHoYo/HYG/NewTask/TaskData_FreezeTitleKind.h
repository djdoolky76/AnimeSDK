#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int TaskData_FreezeTitleKind_TypeDefinitionIndex = 25014;

	enum class TaskData_FreezeTitleKind : ::System::Int32
	{
		MemoBrief = 0,
		MemoDetail = 1,
		TrackingBrief = 2,
	};
}
