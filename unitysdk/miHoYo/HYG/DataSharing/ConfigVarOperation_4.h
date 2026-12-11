#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarOperation_4_TypeDefinitionIndex = 20073;

	template <typename T1, typename T2, typename T3, typename T4>
	class ConfigVarOperation_4
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<T1>* _a; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<T2>* _b; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<T3>* _c; // 0x0
	};
}
