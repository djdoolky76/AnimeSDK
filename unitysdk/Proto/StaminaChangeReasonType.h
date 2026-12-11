#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StaminaChangeReasonType_TypeDefinitionIndex = 30115;

	enum class StaminaChangeReasonType : ::System::Int32
	{
		StaminaChangeReasonByGm = 0,
		StaminaChangeReasonEatFoodItem = 1,
		StaminaChangeReasonEatFoodEntity = 2,
		StaminaChangeReasonHandEquipCost = 3,
		StaminaChangeReasonNpcDinner = 4,
		StaminaChangeReasonBuffEffect = 5,
	};
}
