#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiTaiModule_HouseType_TypeDefinitionIndex = 139;

	enum class MiTaiModule_HouseType : ::System::Int32
	{
		Invalid = 0,
		PlayerHouse = 1,
		NpcHouse = 2,
		PublicBuilding = 3,
	};
}
