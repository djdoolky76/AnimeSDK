#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int EntityInteractiveAudioConfig_EntityInteractionType_TypeDefinitionIndex = 10324;

	enum class EntityInteractiveAudioConfig_EntityInteractionType : ::System::Int32
	{
		None = 0,
		Nipped = 4,
		Picked = 8,
		PutHit = 9,
		FootFall = 10,
		FurniturePut = 11,
		FurniturePutSurf = 12,
	};
}
