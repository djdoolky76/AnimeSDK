#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::Burst::LowLevel
{
	inline static constexpr unsigned int BurstCompilerService_BurstLogType_TypeDefinitionIndex = 52622;

	enum class BurstCompilerService_BurstLogType : ::System::Int32
	{
		Info = 0,
		Warning = 1,
		Error = 2,
	};
}
