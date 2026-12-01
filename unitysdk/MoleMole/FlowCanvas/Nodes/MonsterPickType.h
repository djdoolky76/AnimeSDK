#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int MonsterPickType_TypeDefinitionIndex = 53723;

	enum class MonsterPickType : ::System::Int32
	{
		Allied = 1,
		All = 2,
		Enemy = 0,
	};
}
