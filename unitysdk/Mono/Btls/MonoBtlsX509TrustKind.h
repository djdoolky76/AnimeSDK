#pragma once
#include "unitysdk/unitysdk.h"

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsX509TrustKind_TypeDefinitionIndex = 50404;

	enum class MonoBtlsX509TrustKind : ::System::Int32
	{
		DEFAULT = 0,
		TRUST_CLIENT = 1,
		TRUST_SERVER = 2,
		TRUST_ALL = 4,
		REJECT_CLIENT = 32,
		REJECT_SERVER = 64,
		REJECT_ALL = 128,
	};
}
