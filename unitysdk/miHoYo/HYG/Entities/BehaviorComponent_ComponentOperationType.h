#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BehaviorComponent_ComponentOperationType_TypeDefinitionIndex = 14158;

	enum class BehaviorComponent_ComponentOperationType : ::System::Byte
	{
		Has = 0,
		Get = 1,
		Set = 2,
		Add = 3,
		Remove = 4,
	};
}
