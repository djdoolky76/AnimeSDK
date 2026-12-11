#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcInteractTriggerConstant_TypeDefinitionIndex = 27589;

	enum class NpcInteractTriggerConstant : ::System::Int32
	{
		InteractTriggerNone = 0,
		Login = 1,
		NpcWaitForPlayerToComeIn = 2,
		NpcActivatedByPlayer = 3,
	};
}
