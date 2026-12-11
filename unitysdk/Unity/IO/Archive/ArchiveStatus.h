#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::IO::Archive
{
	inline static constexpr unsigned int ArchiveStatus_TypeDefinitionIndex = 52045;

	enum class ArchiveStatus : ::System::Int32
	{
		InProgress = 0,
		Complete = 1,
		Failed = 2,
	};
}
