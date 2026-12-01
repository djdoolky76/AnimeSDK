#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDLevelEndNode_LevelEndPerformType_TypeDefinitionIndex = 63956;

	enum class LDLevelEndNode_LevelEndPerformType : ::System::Int32
	{
		Custom = 5,
		Normal = 0,
		Dialog = 2,
		InDirectKill = 3,
		Invalid = -1,
		Instant = 1,
		Empty = 10,
		ShortCut = 4,
	};
}
