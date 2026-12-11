#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int MemoryOperateType_TypeDefinitionIndex = 3686;

	enum class MemoryOperateType : ::System::Int32
	{
		Set = 0,
		Add = 1,
		TimeStamp = 2,
	};
}
