#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NetworkRoleType_TypeDefinitionIndex = 36707;

	enum class NetworkRoleType : ::System::Int32
	{
		None = 0,
		Standalone = 1,
		Authority = 2,
		RemoteStranger = 3,
		RemoteFriend = 4,
	};
}
