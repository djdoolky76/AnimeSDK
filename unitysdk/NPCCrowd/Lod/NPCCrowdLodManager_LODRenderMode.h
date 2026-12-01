#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Lod
{
	inline static constexpr unsigned int NPCCrowdLodManager_LODRenderMode_TypeDefinitionIndex = 79372;

	enum class NPCCrowdLodManager_LODRenderMode : ::System::Byte
	{
		GPUSimpleModel = 2,
		GPU = 1,
		Hide = 3,
		CPU = 0,
	};
}
