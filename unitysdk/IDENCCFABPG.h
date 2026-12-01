#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int IDENCCFABPG_TypeDefinitionIndex = 65109;

enum class IDENCCFABPG : ::System::Int32
{
	NeedInterruptElevationFade = 8,
	Skip = 1,
	None = 0,
	NeedTriggerElevationFade = 4,
	ElevationMask = 12,
	NeedSetupCollider = 16,
	PassedGuard = 2,
};
