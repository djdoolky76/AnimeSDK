#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcSpecialTopicValueKind_TypeDefinitionIndex = 8517;

	enum class NpcSpecialTopicValueKind : ::System::Int32
	{
		FurnitureId = 0,
		ClothingId = 1,
		Tag = 2,
		PackageId = 3,
		LucaId = 4,
		ResidentId = 5,
		FunctionalNpcId = 6,
	};
}
