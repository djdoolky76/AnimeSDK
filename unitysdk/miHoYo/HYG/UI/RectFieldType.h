#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int RectFieldType_TypeDefinitionIndex = 12679;

	enum class RectFieldType : ::System::Byte
	{
		Active = 0,
		LocalRotation = 1,
		LocalPosition = 2,
		LocalScale = 3,
		AnchorMin = 4,
		AnchorMax = 5,
		AnchoredPosition = 6,
		SizeDelta = 7,
		Pivot = 8,
	};
}
