#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AuthorityUidDataComponent_TypeDefinitionIndex = 15874;

	struct alignas(4) AuthorityUidDataComponent
	{
		::System::UInt32 value; // 0x10
	};
}
