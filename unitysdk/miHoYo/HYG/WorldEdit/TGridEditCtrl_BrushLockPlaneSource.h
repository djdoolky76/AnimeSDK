#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int TGridEditCtrl_BrushLockPlaneSource_TypeDefinitionIndex = 2175;

	enum class TGridEditCtrl_BrushLockPlaneSource : ::System::Int32
	{
		FromBeginHitCornerElevation = 0,
		FromExplicitElevation = 1,
	};
}
