#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int PerformanceSettingProfile_ENPCOmitLevel_TypeDefinitionIndex = 90283;

	enum class PerformanceSettingProfile_ENPCOmitLevel : ::System::Int32
	{
		None = 0,
		Slight = 1,
		Aggressive = 2,
		OnlyNecessary = 3,
	};
}
