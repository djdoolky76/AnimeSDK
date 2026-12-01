#pragma once
#include "unitysdk/unitysdk.h"

namespace NAPScrollView::DataStruct
{
	inline static constexpr unsigned int MoveReason_TypeDefinitionIndex = 77967;

	enum class MoveReason : ::System::Int32
	{
		SelectAlign = 2,
		UnKnow = 0,
		MouseScroll = 10,
		DampingRecover = 5,
		ScrollGroup = 6,
		GridAlign = 3,
		ScrollBar = 9,
		Drag = 8,
		ContentCompensate = 7,
		Rolling = 4,
		Move = 1,
	};
}
