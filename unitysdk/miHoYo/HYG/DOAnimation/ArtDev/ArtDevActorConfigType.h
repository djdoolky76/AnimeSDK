#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation::ArtDev
{
	inline static constexpr unsigned int ArtDevActorConfigType_TypeDefinitionIndex = 4475;

	enum class ArtDevActorConfigType : ::System::Int32
	{
		None = 0,
		Player = 1,
		NPC = 2,
		Entity = 4,
		Prefab = 5,
	};
}
