#pragma once
#include "unitysdk/unitysdk.h"

namespace NAPScrollView::DataStruct
{
	inline static constexpr unsigned int ScrollToTargetContext_BoundaryTarget_TypeDefinitionIndex = 48269;

	enum class ScrollToTargetContext_BoundaryTarget : ::System::Int32
	{
		Data = 3,
		Origin = 1,
		Content = 2,
		EffectiveContent = 4,
		None = 0,
	};
}
