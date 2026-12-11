#pragma once
#include "unitysdk/unitysdk.h"

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsX509Format_TypeDefinitionIndex = 50165;

	enum class MonoBtlsX509Format : ::System::Int32
	{
		DER = 1,
		PEM = 2,
	};
}
