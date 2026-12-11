#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NetSyncRoleType_TypeDefinitionIndex = 9608;

	enum class NetSyncRoleType : ::System::Int32
	{
		None = 0,
		Proxy = 1,
		Authority = 2,
	};
}
