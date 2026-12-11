#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int TaskBranchType_TypeDefinitionIndex = 27338;

	enum class TaskBranchType : ::System::Int32
	{
		All = 0,
		Random = 1,
		Selective = 2,
		ConfigVarSelect = 3,
		ConditionSelect = 4,
	};
}
