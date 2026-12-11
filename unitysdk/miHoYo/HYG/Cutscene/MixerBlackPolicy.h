#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int MixerBlackPolicy_TypeDefinitionIndex = 10969;

	enum class MixerBlackPolicy : ::System::Int32
	{
		Default = 0,
		AlreadyClosed = 1,
		NoKeep = 2,
	};
}
