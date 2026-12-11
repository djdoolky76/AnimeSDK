#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing::NpcActionSpace
{
	inline static constexpr unsigned int NpcActionSpaceBodyType_TypeDefinitionIndex = 5463;

	enum class NpcActionSpaceBodyType : ::System::Int32
	{
		NPCSmall = 8,
		NPCMedium = 2,
		NPCBig = 32,
	};
}
