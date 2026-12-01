#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int AnchorPointForwardAxis_TypeDefinitionIndex = 96562;

	enum class AnchorPointForwardAxis : ::System::Int32
	{
		PositiveAxisY = 3,
		PositiveAxisZ = 5,
		NegativeAxisY = 4,
		NegativeAxisX = 2,
		NegativeAxisZ = 6,
		PositiveAxisX = 1,
		None = 0,
	};
}
