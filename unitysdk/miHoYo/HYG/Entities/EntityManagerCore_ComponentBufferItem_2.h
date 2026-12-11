#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManagerCore_ComponentBufferItem_2_TypeDefinitionIndex = 2417;

	template <typename T1, typename T2>
	struct alignas(8) EntityManagerCore_ComponentBufferItem_2
	{
		T1 _priority; // 0x0
		T2 _component; // 0x0
	};
}
