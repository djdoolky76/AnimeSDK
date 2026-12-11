#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::SceneChange
{
	inline static constexpr unsigned int BuildingEntityAppendData_BuildingEntity_Grid_TypeDefinitionIndex = 14457;

	struct alignas(4) BuildingEntityAppendData_BuildingEntity_Grid
	{
		::System::Int32 X; // 0x10
		::System::Int32 Y; // 0x14
	};
}
