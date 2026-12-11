#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ReplicatedApplyKind_TypeDefinitionIndex = 28949;

	enum class ReplicatedApplyKind : ::System::Byte
	{
		None = 0,
		Snapshot = 1,
		Delta = 2,
	};
}
