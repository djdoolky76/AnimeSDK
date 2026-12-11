#pragma once
#include "unitysdk/unitysdk.h"

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsX509StoreType_TypeDefinitionIndex = 49874;

	enum class MonoBtlsX509StoreType : ::System::Int32
	{
		Custom = 0,
		MachineTrustedRoots = 1,
		MachineIntermediateCA = 2,
		MachineUntrusted = 3,
		UserTrustedRoots = 4,
		UserIntermediateCA = 5,
		UserUntrusted = 6,
	};
}
