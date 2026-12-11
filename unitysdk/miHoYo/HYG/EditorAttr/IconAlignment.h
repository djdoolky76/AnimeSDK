#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::EditorAttr
{
	inline static constexpr unsigned int IconAlignment_TypeDefinitionIndex = 60057;

	enum class IconAlignment : ::System::Int32
	{
		LeftOfText = 0,
		RightOfText = 1,
		LeftEdge = 2,
		RightEdge = 3,
	};
}
