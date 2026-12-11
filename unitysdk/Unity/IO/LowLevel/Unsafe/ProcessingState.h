#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::IO::LowLevel::Unsafe
{
	inline static constexpr unsigned int ProcessingState_TypeDefinitionIndex = 52553;

	enum class ProcessingState : ::System::Int32
	{
		Unknown = 0,
		InQueue = 1,
		Reading = 2,
		Completed = 3,
		Failed = 4,
		Canceled = 5,
	};
}
