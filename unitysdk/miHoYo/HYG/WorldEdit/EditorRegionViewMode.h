#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int EditorRegionViewMode_TypeDefinitionIndex = 8545;

	enum class EditorRegionViewMode : ::System::Int32
	{
		Overview = 0,
		RoomFocus = 1,
	};
}
