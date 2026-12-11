#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int FadeState_TypeDefinitionIndex = 14580;

	enum class FadeState : ::System::Byte
	{
		Shown = 0,
		Faded = 1,
	};
}
