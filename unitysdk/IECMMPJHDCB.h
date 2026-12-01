#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int IECMMPJHDCB_TypeDefinitionIndex = 68835;

enum class IECMMPJHDCB : ::System::Int32
{
	None = 6,
	DirectKill = 0,
	FastIndirectKill = 3,
	IndirectKill = 2,
	Dialogue = 4,
	Instant = 5,
	FastDirectKill = 1,
};
