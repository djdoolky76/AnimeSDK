#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TrainGameModeType_TypeDefinitionIndex = 29016;

	enum class TrainGameModeType : ::System::Int32
	{
		None = 0,
		Normal = 1,
		DanceLobster = 2,
		FriendCompanion = 3,
	};
}
