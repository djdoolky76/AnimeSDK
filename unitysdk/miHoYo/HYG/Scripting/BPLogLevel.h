#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int BPLogLevel_TypeDefinitionIndex = 2941;

	enum class BPLogLevel : ::System::Int32
	{
		Log = 0,
		Warning = 1,
		Error = 2,
		Debug = 3,
		Fatal = 4,
	};
}
