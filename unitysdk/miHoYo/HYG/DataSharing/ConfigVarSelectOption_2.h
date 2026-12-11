#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSelectOption_2_TypeDefinitionIndex = 2443;

	template <typename T1, typename T2>
	class ConfigVarSelectOption_2 : public ::System::Object
	{
	public:
		T1 _index; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<T2>* _valueVar; // 0x0
	};
}
