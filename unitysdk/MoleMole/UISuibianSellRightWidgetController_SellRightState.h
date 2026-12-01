#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UISuibianSellRightWidgetController_SellRightState_TypeDefinitionIndex = 56493;

	enum class UISuibianSellRightWidgetController_SellRightState : ::System::Int32
	{
		HasSameProductTypeInOtherShelve = 1,
		UpShelveNotEnough = 2,
		DownShelve = 4,
		GoResearch = 0,
		UpShelveEnough = 3,
		None = -1,
	};
}
