#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::EditorAttr
{
	inline static constexpr unsigned int ButtonStyle_TypeDefinitionIndex = 60060;

	enum class ButtonStyle : ::System::Int32
	{
		CompactBox = 0,
		FoldoutButton = 1,
		Box = 2,
	};
}
