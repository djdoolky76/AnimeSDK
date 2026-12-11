#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime
{
	inline static constexpr unsigned int CompressionEncodingAlgorithm_TypeDefinitionIndex = 40997;

	enum class CompressionEncodingAlgorithm : ::System::Int32
	{
		NONE = 0,
		gzip = 1,
	};
}
