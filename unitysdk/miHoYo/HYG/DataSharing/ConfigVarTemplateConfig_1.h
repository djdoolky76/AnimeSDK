#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG::DataSharing { class BbVarParams; }
namespace miHoYo::HYG::DataSharing { class ConfigVarOfBbConfig; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTemplateConfig_1_TypeDefinitionIndex = 17221;

	template <typename T>
	class ConfigVarTemplateConfig_1
	{
	public:
		::miHoYo::JsonPicker_1<::miHoYo::HYG::DataSharing::ConfigVarOfBbConfig*>* asset; // 0x0
		::miHoYo::HYG::DataSharing::BbVarParams* param; // 0x0
		::miHoYo::HYG::DataSharing::ConfigVarOfBbConfig* _innerVar; // 0x0
	};
}
