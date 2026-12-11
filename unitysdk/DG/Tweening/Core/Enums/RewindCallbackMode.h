#pragma once
#include "unitysdk/unitysdk.h"

namespace DG::Tweening::Core::Enums
{
	inline static constexpr unsigned int RewindCallbackMode_TypeDefinitionIndex = 58427;

	enum class RewindCallbackMode : ::System::Int32
	{
		FireIfPositionChanged = 0,
		FireAlwaysWithRewind = 1,
		FireAlways = 2,
	};
}
