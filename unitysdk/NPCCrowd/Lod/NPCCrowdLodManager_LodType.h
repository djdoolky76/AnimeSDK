#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::Lod
{
	inline static constexpr unsigned int NPCCrowdLodManager_LodType_TypeDefinitionIndex = 79369;

	enum class NPCCrowdLodManager_LodType : ::System::Int32
	{
		CameraDistance = 1,
		AvatarDistance = 0,
		PhotoMode = 2,
	};
}
