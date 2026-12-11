#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ThemeSeasonBp_TypeDefinitionIndex = 34302;

	enum class ThemeSeasonBp : ::System::Int32
	{
		BpNone = 0,
		SingleBpCommon = 9999901,
		SingleBpLuxury = 9999902,
		SingleBpCommonToLuxury = 9999903,
		DoubleBpCommon = 9999904,
		DoubleBpLuxury = 9999905,
		SingleBpToDoubleBpCommon = 9999906,
		SingleBpCommonToDoubleBpLuxury = 9999907,
		SingleBpLuxuryToDoubleBpLuxury = 9999908,
	};
}
