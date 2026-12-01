#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int EntityDieCheckType_TypeDefinitionIndex = 40015;

	enum class EntityDieCheckType : ::System::Int32
	{
		ZeroHp = 0,
		DeadShot = 2,
		EntityDestroy = 1,
	};
}
