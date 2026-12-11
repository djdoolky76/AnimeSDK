#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TabletopGameDeskPhase_TypeDefinitionIndex = 28652;

	enum class TabletopGameDeskPhase : ::System::Int32
	{
		None = 0,
		Waiting = 1,
		Dealing = 2,
		Playing = 3,
		Settling = 4,
		End = 5,
	};
}
