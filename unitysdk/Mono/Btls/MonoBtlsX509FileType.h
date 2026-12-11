#pragma once
#include "unitysdk/unitysdk.h"

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsX509FileType_TypeDefinitionIndex = 50158;

	enum class MonoBtlsX509FileType : ::System::Int32
	{
		PEM = 1,
		ASN1 = 2,
		DEFAULT = 3,
	};
}
