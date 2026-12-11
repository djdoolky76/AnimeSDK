#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::BuriedPoint
{
	inline static constexpr unsigned int DanceMismatchMask_TypeDefinitionIndex = 8414;

	enum class DanceMismatchMask : ::System::UInt32
	{
		None = 0,
		NoLocalRecord = 1,
		MusicMismatch = 2,
		DifficultyMismatch = 4,
		PerfectMismatch = 8,
		GoodMismatch = 16,
		MissMismatch = 32,
		HighestComboMismatch = 64,
	};
}
