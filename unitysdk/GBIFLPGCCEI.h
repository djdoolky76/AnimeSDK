#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int GBIFLPGCCEI_TypeDefinitionIndex = 50923;

enum class GBIFLPGCCEI : ::System::Int32
{
	SkipCheckLogicState = 3,
	SkipCheckAnimationState = 4,
	BulletCheckWaterPlane = 2,
	None = 0,
	AutoAimTarget = 1,
};
