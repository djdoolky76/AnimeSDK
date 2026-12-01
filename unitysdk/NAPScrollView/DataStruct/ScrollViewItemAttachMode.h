#pragma once
#include "unitysdk/unitysdk.h"

namespace NAPScrollView::DataStruct
{
	inline static constexpr unsigned int ScrollViewItemAttachMode_TypeDefinitionIndex = 81714;

	enum class ScrollViewItemAttachMode : ::System::Int32
	{
		ToEnd = 0,
		Replace = 2,
		ToStart = 1,
	};
}
