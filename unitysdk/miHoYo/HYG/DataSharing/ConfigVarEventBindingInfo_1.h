#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarEventBindingInfo.h"

namespace System { class Object; }
namespace miHoYo::HYG::DataSharing { template <typename T> class ConfigVarValueManager_1; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarEventBindingInfo_1_TypeDefinitionIndex = 11019;

	template <typename T>
	class ConfigVarEventBindingInfo_1 : public ::miHoYo::HYG::DataSharing::ConfigVarEventBindingInfo
	{
	public:
		::miHoYo::HYG::DataSharing::ConfigVarValueManager_1<::System::Object*>* ValueManager; // 0x0
	};
}
