#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::ATL
{
	inline static constexpr unsigned int StopCommandType_TypeDefinitionIndex = 4232;

	enum class StopCommandType : ::System::Int32
	{
		None = 0,
		Guid = 1,
		SlotName = 2,
		ATLKey = 3,
		ATLName = 4,
		ATLTag = 5,
	};
}
