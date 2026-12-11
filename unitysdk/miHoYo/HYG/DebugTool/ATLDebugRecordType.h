#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DebugTool
{
	inline static constexpr unsigned int ATLDebugRecordType_TypeDefinitionIndex = 2589;

	enum class ATLDebugRecordType : ::System::Int32
	{
		Command = 0,
		StateAdded = 1,
		StateRemoved = 2,
		Log = 3,
	};
}
