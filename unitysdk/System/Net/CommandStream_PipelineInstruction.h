#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Net
{
	inline static constexpr unsigned int CommandStream_PipelineInstruction_TypeDefinitionIndex = 50328;

	enum class CommandStream_PipelineInstruction : ::System::Int32
	{
		Abort = 0,
		Advance = 1,
		Pause = 2,
		Reread = 3,
		GiveStream = 4,
	};
}
