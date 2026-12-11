#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int SyncMode_TypeDefinitionIndex = 16702;

	enum class SyncMode : ::System::Int32
	{
		Local = 0,
		SyncLockStep = 1,
	};
}
