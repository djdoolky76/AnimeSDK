#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int E3D9B2D3E0F01D98_DestroyReason_TypeDefinitionIndex = 17921;

enum class E3D9B2D3E0F01D98_DestroyReason : ::System::Byte
{
	Unknown = 0,
	Terrain = 1,
	HitPlayer = 2,
	HitNpc = 3,
	HitObject = 4,
	HitByObject = 5,
	BuildSnowmanFailed = 6,
};
