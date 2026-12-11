#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int AkSetPositionFlags_TypeDefinitionIndex = 55910;

enum class AkSetPositionFlags : ::System::Byte
{
	AkSetPositionFlags_Emitter = 1,
	AkSetPositionFlags_Listener = 2,
	AkSetPositionFlags_Default = 3,
};
