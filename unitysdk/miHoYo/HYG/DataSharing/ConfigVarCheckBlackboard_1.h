#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/DataSharing/CheckAnyOrAllOpt.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckBlackboard_1_TypeDefinitionIndex = 17541;

	template <typename T>
	class ConfigVarCheckBlackboard_1
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _key; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>*>* _targets; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<T>* _value; // 0x0
		::miHoYo::HYG::DataSharing::CheckAnyOrAllOpt _opt; // 0x0
		::miHoYo::HYG::DataSharing::ConfigVarContext* _tempContext; // 0x0
	};
}
