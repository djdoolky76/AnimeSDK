#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AvatarBehaviourWhereKind_TypeDefinitionIndex = 18891;

	enum class AvatarBehaviourWhereKind : ::System::Int32
	{
		None = 0,
		OnSeat = 1,
		OnPos = 2,
	};
}
