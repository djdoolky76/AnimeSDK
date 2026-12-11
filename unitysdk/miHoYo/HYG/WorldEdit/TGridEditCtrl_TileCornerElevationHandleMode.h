#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int TGridEditCtrl_TileCornerElevationHandleMode_TypeDefinitionIndex = 2172;

	enum class TGridEditCtrl_TileCornerElevationHandleMode : ::System::Int32
	{
		RelativeToStartTileCorner = 0,
		RelativeToEachTileCorner = 1,
		GivenElevation = 2,
	};
}
