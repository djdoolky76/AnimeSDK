#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialEntityData_DetailOneofCase_TypeDefinitionIndex = 35452;

	enum class NpcSpecialEntityData_DetailOneofCase : ::System::Int32
	{
		None = 0,
		NewPlant = 101,
		Harvestable = 102,
		Giant = 103,
	};
}
