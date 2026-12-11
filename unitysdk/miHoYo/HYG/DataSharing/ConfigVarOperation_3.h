#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarOperation_3_TypeDefinitionIndex = 8037;

	template <typename T1, typename T2, typename T3>
	class ConfigVarOperation_3
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<T1>* _lhs; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<T2>* _rhs; // 0x0
	};
}
