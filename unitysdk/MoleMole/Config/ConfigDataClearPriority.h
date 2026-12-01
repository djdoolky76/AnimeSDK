#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigDataClearPriority_TypeDefinitionIndex = 71198;

	enum class ConfigDataClearPriority : ::System::Int32
	{
		All = 1,
		ByPriority = 3,
		SamePriority = 0,
		Self = 2,
	};
}
