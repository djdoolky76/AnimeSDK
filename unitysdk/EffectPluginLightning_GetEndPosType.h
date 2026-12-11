#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int EffectPluginLightning_GetEndPosType_TypeDefinitionIndex = 2966;

enum class EffectPluginLightning_GetEndPosType : ::System::Int32
{
	Default = 0,
	EntityPosition = 1,
	EntityRotation = 2,
	EntityPositionAndRotation = 3,
};
