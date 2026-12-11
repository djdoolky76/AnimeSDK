#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::EditorAttr
{
	inline static constexpr unsigned int PreviewAlignment_TypeDefinitionIndex = 60049;

	enum class PreviewAlignment : ::System::Int32
	{
		Left = 0,
		Right = 1,
		Top = 2,
		Bottom = 3,
	};
}
