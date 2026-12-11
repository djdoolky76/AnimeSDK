#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_MiTaiOrderPage_HouseTypeEnum_TypeDefinitionIndex = 1434;

	enum class OpenUI_MiTaiOrderPage_HouseTypeEnum : ::System::Int32
	{
		PlayerHouse = 1,
		NpcHouse = 2,
		FunctionBuilding = 3,
	};
}
