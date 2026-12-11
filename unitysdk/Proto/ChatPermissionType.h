#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ChatPermissionType_TypeDefinitionIndex = 27839;

	enum class ChatPermissionType : ::System::Int32
	{
		None = 0,
		Forbid = 1,
		Friend = 2,
		All = 3,
	};
}
