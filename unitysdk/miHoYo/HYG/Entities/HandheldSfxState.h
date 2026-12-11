#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int HandheldSfxState_TypeDefinitionIndex = 19633;

	enum class HandheldSfxState : ::System::Byte
	{
		Open = 0,
		Close = 1,
	};
}
