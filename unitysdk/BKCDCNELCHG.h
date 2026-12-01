#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int BKCDCNELCHG_TypeDefinitionIndex = 94156;

enum class BKCDCNELCHG : ::System::Int32
{
	InPause = 3,
	InRunning = 2,
	InEnd = 4,
	InInit = 1,
	None = 0,
};
