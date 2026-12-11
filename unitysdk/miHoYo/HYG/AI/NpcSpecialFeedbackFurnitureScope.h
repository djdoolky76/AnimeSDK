#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcSpecialFeedbackFurnitureScope_TypeDefinitionIndex = 2687;

	enum class NpcSpecialFeedbackFurnitureScope : ::System::Int32
	{
		None = 0,
		PlayerHome = 1,
		ObserveFurniture = 2,
		InteractNpcFurniture = 3,
	};
}
