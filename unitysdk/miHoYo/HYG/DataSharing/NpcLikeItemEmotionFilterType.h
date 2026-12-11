#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int NpcLikeItemEmotionFilterType_TypeDefinitionIndex = 9197;

	enum class NpcLikeItemEmotionFilterType : ::System::Int32
	{
		NoLimit = 0,
		NpcNotHate = 1,
		NpcHate = 2,
	};
}
