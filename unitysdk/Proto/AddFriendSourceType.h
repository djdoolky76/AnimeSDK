#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AddFriendSourceType_TypeDefinitionIndex = 32588;

	enum class AddFriendSourceType : ::System::Int32
	{
		None = 0,
		Search = 1,
		Random = 2,
		Scene = 3,
		SecretSanta = 4,
	};
}
