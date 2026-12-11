#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GuidType_TypeDefinitionIndex = 37496;

	enum class GuidType : ::System::Int32
	{
		Client = 0,
		Player = 1,
		Scene = 2,
		PublicScene = 3,
		ConfigInstance = 4,
		World = 5,
	};
}
