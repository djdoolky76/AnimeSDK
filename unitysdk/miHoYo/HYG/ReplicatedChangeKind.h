#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ReplicatedChangeKind_TypeDefinitionIndex = 26816;

	enum class ReplicatedChangeKind : ::System::Byte
	{
		None = 0,
		Add = 1,
		Update = 2,
		Remove = 3,
		Replace = 4,
	};
}
