#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int OBCICNACNKG_TypeDefinitionIndex = 85907;

enum class OBCICNACNKG : ::System::Int32
{
	EntityTimeIgnoreWorldAndWitch = 7,
	EntityTime = 4,
	EntityTimeIgnoreWorld = 5,
	WorldTimeIgnoreWitch = 1,
	WitchIgnoreWorld = 2,
	WorldTime = 0,
	WorldTimeUnscaled = 3,
	MaxCount = 8,
	Invalid = 8,
	EntityTimeIgnoreWitch = 6,
};
