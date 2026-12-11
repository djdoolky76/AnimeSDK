#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::IO::LowLevel::Unsafe
{
	inline static constexpr unsigned int FileReadType_TypeDefinitionIndex = 52611;

	enum class FileReadType : ::System::Int32
	{
		Sync = 0,
		Async = 1,
	};
}
