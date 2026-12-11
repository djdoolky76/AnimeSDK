#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TrainGameChangeNotify_Types_ChangeType_TypeDefinitionIndex = 34462;

	enum class TrainGameChangeNotify_Types_ChangeType : ::System::Int32
	{
		None = 0,
		Join = 1,
		Quit = 2,
		Dismiss = 3,
		Start = 4,
		TransferLeader = 5,
	};
}
