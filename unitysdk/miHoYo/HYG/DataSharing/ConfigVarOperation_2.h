#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarOperation_2_TypeDefinitionIndex = 18892;

	template <typename T1, typename T2>
	class ConfigVarOperation_2
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<T1>* _operand; // 0x0
	};
}
