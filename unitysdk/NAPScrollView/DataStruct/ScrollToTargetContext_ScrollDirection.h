#pragma once
#include "unitysdk/unitysdk.h"

namespace NAPScrollView::DataStruct
{
	inline static constexpr unsigned int ScrollToTargetContext_ScrollDirection_TypeDefinitionIndex = 48268;

	enum class ScrollToTargetContext_ScrollDirection : ::System::Int32
	{
		ToEnd = 2,
		None = 3,
		Auto = 0,
		ToStart = 1,
	};
}
