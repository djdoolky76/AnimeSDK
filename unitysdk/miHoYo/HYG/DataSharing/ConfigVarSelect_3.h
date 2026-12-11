#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelect_3_TypeDefinitionIndex = 14373;

	template <typename T1, typename T2, typename T3>
	class ConfigVarSelect_3
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<T1>* _indexToSelect; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<T2>* _defaultValue; // 0x0
		::Il2CppArray<T3>* _options; // 0x0
		::System::Int32 _selectedIndex; // 0x0
	};
}
