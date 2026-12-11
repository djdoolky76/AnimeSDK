#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AvatarBuffChangeReasonType_TypeDefinitionIndex = 35296;

	enum class AvatarBuffChangeReasonType : ::System::Int32
	{
		AvatarBuffChangeReasonByGm = 0,
		AvatarBuffChangeReasonEatFoodItem = 1,
		AvatarBuffChangeReasonEatFoodEntity = 2,
		AvatarBuffChangeReasonHandEquip = 3,
	};
}
