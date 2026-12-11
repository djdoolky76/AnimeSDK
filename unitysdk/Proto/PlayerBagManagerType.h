#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerBagManagerType_TypeDefinitionIndex = 37971;

	enum class PlayerBagManagerType : ::System::Int32
	{
		None = 0,
		Normal = 1,
		CurrentSeason = 2,
		HistorySeason = 3,
	};
}
