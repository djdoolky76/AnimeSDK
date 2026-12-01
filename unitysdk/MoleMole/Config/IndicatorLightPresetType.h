#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int IndicatorLightPresetType_TypeDefinitionIndex = 78057;

	enum class IndicatorLightPresetType : ::System::Int32
	{
		PlayerOn = 6,
		None = 0,
		Visible = 1,
		Brighten = 2,
		Battle = 5,
		Normal = 4,
		Empty = 3,
	};
}
