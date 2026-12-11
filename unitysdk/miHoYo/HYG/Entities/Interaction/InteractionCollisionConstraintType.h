#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int InteractionCollisionConstraintType_TypeDefinitionIndex = 19994;

	enum class InteractionCollisionConstraintType : ::System::Byte
	{
		Invalid = 0,
		SphereCase = 1,
		CapsuleCast = 2,
		BoxCast = 3,
	};
}
