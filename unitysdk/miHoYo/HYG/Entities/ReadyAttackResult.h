#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ReadyAttackResult_TypeDefinitionIndex = 6540;

	enum class ReadyAttackResult : ::System::Int32
	{
		None = 0,
		Success = 1,
		Failed = 2,
	};
}
