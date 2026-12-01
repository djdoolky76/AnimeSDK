#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::MiniUIGame::SimpleParkour
{
	inline static constexpr unsigned int ENodeType_TypeDefinitionIndex = 80387;

	enum class ENodeType : ::System::Int32
	{
		HoldRelease = 5,
		Touch = 3,
		Hold = 2,
		Dodge = 1,
		HoldSegment = 6,
		HoldPress = 4,
		Tap = 0,
	};
}
