#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::IO::LowLevel::Unsafe
{
	inline static constexpr unsigned int FileState_TypeDefinitionIndex = 52952;

	enum class FileState : ::System::Int32
	{
		Absent = 0,
		Exists = 1,
	};
}
