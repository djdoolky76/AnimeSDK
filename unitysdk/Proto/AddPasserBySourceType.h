#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AddPasserBySourceType_TypeDefinitionIndex = 32468;

	enum class AddPasserBySourceType : ::System::Int32
	{
		None = 0,
		Scan = 1,
		Request = 2,
		StarGift = 3,
	};
}
