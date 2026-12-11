#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TabletopGameDeskChangeType_TypeDefinitionIndex = 37104;

	enum class TabletopGameDeskChangeType : ::System::Int32
	{
		None = 0,
		Sit = 1,
		Leave = 2,
		Start = 3,
		Turn = 4,
		Reset = 5,
		Kick = 6,
	};
}
