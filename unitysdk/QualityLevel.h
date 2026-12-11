#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int QualityLevel_TypeDefinitionIndex = 48012;

enum class QualityLevel : ::System::Int32
{
	Low = 0,
	Medium = 1,
	High = 2,
	Cinematic = 3,
	Custom = 4,
};
