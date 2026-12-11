#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int TGridEditCtrl_BrushRaycastMode_TypeDefinitionIndex = 2174;

	enum class TGridEditCtrl_BrushRaycastMode : ::System::Int32
	{
		PerFrameVoxelRaycast = 0,
		LockPlaneAfterBegin = 1,
	};
}
