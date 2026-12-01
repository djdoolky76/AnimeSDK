#pragma once
#include "unitysdk/unitysdk.h"

namespace NAPScrollView::DataStruct
{
	inline static constexpr unsigned int LayoutMeta_LayoutType_TypeDefinitionIndex = 57702;

	enum class LayoutMeta_LayoutType : ::System::Int32
	{
		HorizontalFlow = 3,
		Horizontal = 0,
		Vertical = 1,
		Grid = 2,
	};
}
