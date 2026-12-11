#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InteractorToolPolicy_TypeDefinitionIndex = 975;

	enum class InteractorToolPolicy : ::System::Byte
	{
		DoNotHide = 0,
		HideAndShowAfterInteraction = 1,
		HideAndDoNotShow = 2,
	};
}
