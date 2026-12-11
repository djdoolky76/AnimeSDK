#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialEntityDataType_TypeDefinitionIndex = 27889;

	enum class NpcSpecialEntityDataType : ::System::Int32
	{
		None = 0,
		NewPlant = 1,
		Harvestable = 2,
		Giant = 3,
	};
}
