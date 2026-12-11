#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStyleValueType_TypeDefinitionIndex = 19788;

	enum class UIStyleValueType : ::System::Int32
	{
		Color = 1,
		SpritePath = 2,
		TexturePath = 3,
		Text = 4,
		Bool = 5,
		StateIndex = 6,
	};
}
