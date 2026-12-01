#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int IndicatorLightType_TypeDefinitionIndex = 39829;

	enum class IndicatorLightType : ::System::Int32
	{
		DecorationLight1 = 3,
		EventLight = 2,
		None = 0,
		VisibleLight = 1,
		DecorationLight2 = 4,
		PlayerOnLight = 5,
	};
}
