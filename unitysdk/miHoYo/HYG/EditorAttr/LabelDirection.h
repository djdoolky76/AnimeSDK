#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::EditorAttr
{
	inline static constexpr unsigned int LabelDirection_TypeDefinitionIndex = 59951;

	enum class LabelDirection : ::System::Int32
	{
		LeftToRight = 0,
		TopToBottom = 1,
		BottomToTop = 2,
	};
}
