#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarTriggerMode.h"
#include "unitysdk/miHoYo/HYG/DataSharing/TempConfigVarInterfaces.h"

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVar_1_TypeDefinitionIndex = 20182;

	template <typename T>
	class ConfigVar_1 : public ::miHoYo::HYG::DataSharing::TempConfigVarInterfaces
	{
	public:
		::System::Boolean _Override_k__BackingField; // 0x0
		::System::Boolean _OverrideValue_k__BackingField; // 0x0
		::System::Boolean _init; // 0x0
		::miHoYo::HYG::DataSharing::ConfigVarTriggerMode _triggerMode; // 0x0
		::System::Boolean _needRefresh; // 0x0
		T _cache; // 0x0
	};
}
