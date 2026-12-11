#pragma once
#include "unitysdk/unitysdk.h"

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsSslRenegotiateMode_TypeDefinitionIndex = 49672;

	enum class MonoBtlsSslRenegotiateMode : ::System::Int32
	{
		NEVER = 0,
		ONCE = 1,
		FREELY = 2,
		IGNORE = 3,
	};
}
