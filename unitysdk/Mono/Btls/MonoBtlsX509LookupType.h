#pragma once
#include "unitysdk/unitysdk.h"

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsX509LookupType_TypeDefinitionIndex = 49603;

	enum class MonoBtlsX509LookupType : ::System::Int32
	{
		UNKNOWN = 0,
		FILE = 1,
		HASH_DIR = 2,
		MONO = 3,
	};
}
