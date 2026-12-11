#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarEventDirtyBindingInfo.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class ConfigVarValueManager_1; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarEventDirtyBindingInfo_1_TypeDefinitionIndex = 11247;

	template <typename T>
	class ConfigVarEventDirtyBindingInfo_1 : public ::miHoYo::HYG::DataSharing::ConfigVarEventDirtyBindingInfo
	{
	public:
		::miHoYo::HYG::DataSharing::ConfigVarValueManager_1<T>* ValueManager; // 0x0
	};
}
