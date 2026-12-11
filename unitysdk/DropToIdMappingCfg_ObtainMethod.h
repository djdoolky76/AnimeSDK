#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int DropToIdMappingCfg_ObtainMethod_TypeDefinitionIndex = 8885;

enum class DropToIdMappingCfg_ObtainMethod : ::System::Int32
{
	None = 0,
	NormalGathering = 1,
	TreeShaking = 2,
	FlowerPicking = 3,
	DirectConversion = 4,
	TreeChopping = 5,
};
