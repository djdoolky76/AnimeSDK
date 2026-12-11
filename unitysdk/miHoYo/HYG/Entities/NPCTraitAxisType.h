#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NPCTraitAxisType_TypeDefinitionIndex = 12009;

	enum class NPCTraitAxisType : ::System::Byte
	{
		SocialMin = 0,
		SocialMax = 1,
		SocialRecovery = 2,
		NoveltyMin = 3,
		NoveltyMax = 4,
		NoveltyRecovery = 5,
		ObserveMin = 6,
		ObserveMax = 7,
		ObserveRecovery = 8,
		RestMin = 9,
		RestMax = 10,
		RestRecovery = 11,
		StructureMin = 12,
		StructureMax = 13,
		StructureRecovery = 14,
		ActivityMin = 15,
		ActivityMax = 16,
		ActivityRecovery = 17,
	};
}
