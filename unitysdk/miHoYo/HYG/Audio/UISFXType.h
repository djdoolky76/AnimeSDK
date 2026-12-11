#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int UISFXType_TypeDefinitionIndex = 2559;

	enum class UISFXType : ::System::Int32
	{
		None = 0,
		LowestP = 1,
		Button = 2,
		PageClose = 3,
		PageOpen = 4,
		HighestP = 5,
	};
}
