#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcOperationRoleType_TypeDefinitionIndex = 2004;

	enum class NpcOperationRoleType : ::System::Int32
	{
		Work = 0,
		Free = 1,
	};
}
