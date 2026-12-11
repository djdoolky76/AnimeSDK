#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::BedSlot
{
	inline static constexpr unsigned int BedOutfitOption_TypeDefinitionIndex = 14728;

	enum class BedOutfitOption : ::System::Int32
	{
		None = 0,
		PutOn = 1,
		TakeOff = 2,
	};
}
