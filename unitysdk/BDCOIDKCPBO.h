#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int BDCOIDKCPBO_TypeDefinitionIndex = 50087;

enum class BDCOIDKCPBO : ::System::Int32
{
	ByManuallySet = 8,
	None = 0,
	ByConditions = 16,
	Cancel = 2,
	Finish = 1,
	ByServerNotify = 4,
};
