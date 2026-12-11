#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboard_1_TypeDefinitionIndex = 22350;

	template <typename T>
	class ConfigVarBlackboard_1
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _key; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* targetGuid; // 0x0
		::miHoYo::HYG::DataSharing::ConfigVarContext* _tempContext; // 0x0
	};
}
