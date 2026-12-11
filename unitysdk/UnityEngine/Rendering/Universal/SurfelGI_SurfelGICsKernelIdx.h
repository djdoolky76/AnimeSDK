#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SurfelGI_SurfelGICsKernelIdx_TypeDefinitionIndex = 47324;

	enum class SurfelGI_SurfelGICsKernelIdx : ::System::Int32
	{
		InitCounter = 0,
		InitFreeList = 1,
		InitIndirectBuffer = 2,
		TransformUpdate = 3,
		RecycleUpdate = 4,
		RecycleApply = 5,
		InitAccelerationStructure = 6,
		BuildAccelerationStructure = 7,
		InitPerFrameCounterAndBuffer = 8,
		SpawnSurfel = 9,
		InitSpawnIndirectBuffer = 10,
		InitSurfel = 11,
		SpatialFilter = 12,
		PrepareIndirectDispatchRay = 13,
		ResolveRay = 14,
		ApplyLighting = 15,
		Count = 16,
	};
}
