#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime
{
	inline static constexpr unsigned int LoadOpStatus_TypeDefinitionIndex = 8488;

	enum class LoadOpStatus : ::System::Int32
	{
		None = 0,
		Succeeded = 2,
		Failed = 3,
		Loading = 1,
		Disposed = 4,
	};
}
