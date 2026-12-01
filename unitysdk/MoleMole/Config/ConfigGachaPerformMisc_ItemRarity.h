#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigGachaPerformMisc_ItemRarity_TypeDefinitionIndex = 48222;

	enum class ConfigGachaPerformMisc_ItemRarity : ::System::Int32
	{
		A = 3,
		B = 2,
		Unknown = -1,
		S = 4,
	};
}
