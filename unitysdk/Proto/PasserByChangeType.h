#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PasserByChangeType_TypeDefinitionIndex = 34216;

	enum class PasserByChangeType : ::System::Int32
	{
		PasserByExchangeTypeNone = 0,
		PasserByExchangeTypeAdd = 1,
		PasserByExchangeTypeRemove = 2,
		PasserByExchangeTypeChange = 3,
	};
}
