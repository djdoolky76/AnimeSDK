#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Net
{
	inline static constexpr unsigned int CommandStream_PipelineEntryFlags_TypeDefinitionIndex = 50329;

	enum class CommandStream_PipelineEntryFlags : ::System::Int32
	{
		UserCommand = 1,
		GiveDataStream = 2,
		CreateDataConnection = 4,
		DontLogParameter = 8,
	};
}
