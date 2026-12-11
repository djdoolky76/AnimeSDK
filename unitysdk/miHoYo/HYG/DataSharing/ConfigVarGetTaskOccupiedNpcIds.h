#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/NpcIdentityFilter.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Entities { class NPCLogicData; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTASKOCCUPIEDNPCIDS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD110BA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTASKOCCUPIEDNPCIDS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD110DB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTASKOCCUPIEDNPCIDS_MATCHFILTER_OFFSET UNITYSDK_OFFSET(0xD110CC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTASKOCCUPIEDNPCIDS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD110F00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTASKOCCUPIEDNPCIDS__CTOR_OFFSET UNITYSDK_OFFSET(0xD110EF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTASKOCCUPIEDNPCIDS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD110B90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTASKOCCUPIEDNPCIDS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD110DA0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetTaskOccupiedNpcIds_TypeDefinitionIndex = 17326;

	class ConfigVarGetTaskOccupiedNpcIds
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _taskId; // 0x20
		::miHoYo::HYG::DataSharing::NpcIdentityFilter _filter; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTASKOCCUPIEDNPCIDS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTASKOCCUPIEDNPCIDS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTASKOCCUPIEDNPCIDS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Boolean MatchFilter(::miHoYo::HYG::Entities::NPCLogicData* B6760022F642D2F6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTASKOCCUPIEDNPCIDS_MATCHFILTER_OFFSET))(this, B6760022F642D2F6);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTASKOCCUPIEDNPCIDS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTASKOCCUPIEDNPCIDS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTASKOCCUPIEDNPCIDS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
