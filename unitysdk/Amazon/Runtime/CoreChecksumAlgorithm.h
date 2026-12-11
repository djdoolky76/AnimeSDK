#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime
{
	inline static constexpr unsigned int CoreChecksumAlgorithm_TypeDefinitionIndex = 41365;

	enum class CoreChecksumAlgorithm : ::System::Int32
	{
		NONE = 0,
		CRC32C = 1,
		CRC32 = 2,
		SHA256 = 3,
		SHA1 = 4,
		CRC64NVME = 5,
	};
}
