#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int InternalLog4netLogger_LoadState_TypeDefinitionIndex = 40929;

	enum class InternalLog4netLogger_LoadState : ::System::Int32
	{
		Uninitialized = 0,
		Failed = 1,
		Loading = 2,
		Success = 3,
	};
}
