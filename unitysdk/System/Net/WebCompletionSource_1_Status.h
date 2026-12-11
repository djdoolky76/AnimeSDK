#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Net
{
	inline static constexpr unsigned int WebCompletionSource_1_Status_TypeDefinitionIndex = 50254;

	enum class WebCompletionSource_1_Status : ::System::Int32
	{
		Running = 0,
		Completed = 1,
		Canceled = 2,
		Faulted = 3,
	};
}
