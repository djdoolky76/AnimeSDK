#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int ClientLog_LogType_TypeDefinitionIndex = 13211;

	enum class ClientLog_LogType : ::System::Int32
	{
		Log = 0,
		Debug = 1,
		Warning = 2,
		Error = 3,
	};
}
