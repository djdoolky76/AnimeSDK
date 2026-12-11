#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarEntityArray.h"
#include "unitysdk/miHoYo/HYG/DataSharing/NpcIdentityFilter.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNearbyNpcsByBlackboard_1_TypeDefinitionIndex = 6138;

	template <typename T>
	class ConfigVarGetNearbyNpcsByBlackboard_1 : public ::miHoYo::HYG::DataSharing::ConfigVarEntityArray
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _key; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<T>* _value; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _center; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _radius; // 0x0
		::System::Boolean _excludeOwner; // 0x0
		::miHoYo::HYG::DataSharing::NpcIdentityFilter _filter; // 0x0
		::System::Collections::Generic::List_1<::System::UInt64>* _guids; // 0x0
		::miHoYo::HYG::DataSharing::ConfigVarContext* _tempContext; // 0x0
	};
}
