#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarArrayFixedLength_1_TypeDefinitionIndex = 4759;

	template <typename T>
	class ConfigVarArrayFixedLength_1
	{
	public:
		::Il2CppArray<::miHoYo::HYG::DataSharing::IConfigVar_1<T>*>* _values; // 0x0
	};
}
