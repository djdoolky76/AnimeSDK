#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Security
{
	inline static constexpr unsigned int SecurityZone_TypeDefinitionIndex = 42620;

	enum class SecurityZone : ::System::Int32
	{
		Internet = 3,
		Intranet = 1,
		MyComputer = 0,
		NoZone = -1,
		Trusted = 2,
		Untrusted = 4,
	};
}
