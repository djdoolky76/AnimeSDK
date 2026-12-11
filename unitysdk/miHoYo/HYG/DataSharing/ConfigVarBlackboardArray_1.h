#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardArray_1_TypeDefinitionIndex = 16687;

	template <typename T>
	class ConfigVarBlackboardArray_1
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _key; // 0x0
	};
}
