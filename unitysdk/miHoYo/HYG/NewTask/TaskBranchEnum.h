#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int TaskBranchEnum_TypeDefinitionIndex = 11850;

	enum class TaskBranchEnum : ::System::Int32
	{
		ALL = 0,
		Random = 1,
		Selective = 2,
		ConfigVar = 3,
	};
}
