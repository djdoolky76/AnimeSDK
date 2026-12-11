#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AvatarBehaviourWithWhatKind_TypeDefinitionIndex = 21793;

	enum class AvatarBehaviourWithWhatKind : ::System::Int32
	{
		None = 0,
		Item = 1,
		Action = 2,
	};
}
