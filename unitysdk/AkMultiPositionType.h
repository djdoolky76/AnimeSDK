#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int AkMultiPositionType_TypeDefinitionIndex = 55845;

enum class AkMultiPositionType : ::System::Byte
{
	MultiPositionType_SingleSource = 0,
	MultiPositionType_MultiSources = 1,
	MultiPositionType_MultiDirections = 2,
	MultiPositionType_Last = 3,
};
