#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Threading::Tasks
{
	inline static constexpr unsigned int VoidTaskResult_TypeDefinitionIndex = 42389;

	struct alignas(4) VoidTaskResult
	{
	};
}
