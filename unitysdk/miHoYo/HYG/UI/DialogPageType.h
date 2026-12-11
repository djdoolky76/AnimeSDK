#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int DialogPageType_TypeDefinitionIndex = 10371;

	enum class DialogPageType : ::System::Int32
	{
		Normal = 0,
		Player = 1,
		Narration = 2,
	};
}
