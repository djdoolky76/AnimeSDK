#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int PerObjectShadowCullResult_TypeDefinitionIndex = 27746;

enum class PerObjectShadowCullResult : ::System::UInt32
{
	OutOfAtlas = 12,
	EntityIsSimpleModel = 3,
	EntityInvalid = 2,
	Success = 1,
	RenderersInvisible = 9,
	EntityPerObjectShadowOff = 6,
	OutOfMaxCount = 11,
	Uninitialized = 0,
	ReachDisableShadowDistance = 5,
	EntityOutOfMaxDistance = 4,
	EntityIsNotActive = 7,
	OutOfFrustum = 10,
	EntityCBufferIsNull = 8,
};
