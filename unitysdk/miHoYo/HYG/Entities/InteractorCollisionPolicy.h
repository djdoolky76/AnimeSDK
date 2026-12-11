#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InteractorCollisionPolicy_TypeDefinitionIndex = 5152;

	enum class InteractorCollisionPolicy : ::System::Byte
	{
		Default = 0,
		IgnoreCharacters = 1,
		IgnoreInteractableAndCharacters = 2,
		IgnoreAll = 3,
	};
}
