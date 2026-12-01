#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int TimePeriodType_TypeDefinitionIndex = 62560;

	enum class TimePeriodType : ::System::Int32
	{
		Morning = 0,
		Dusk = 1,
		Night = 2,
		Noon = 3,
	};
}
