#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCPLANTSEEDCONFIGIDLIST_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB759710)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCPLANTSEEDCONFIGIDLIST_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7593D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCPLANTSEEDCONFIGIDLIST_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB759500)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCPLANTSEEDCONFIGIDLIST__CTOR_OFFSET UNITYSDK_OFFSET(0xB759840)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCPLANTSEEDCONFIGIDLIST___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB759830)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCPLANTSEEDCONFIGIDLIST___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7594F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNpcPlantSeedConfigIdList_TypeDefinitionIndex = 8655;

	class ConfigVarGetNpcPlantSeedConfigIdList : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcCfgId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCPLANTSEEDCONFIGIDLIST__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCPLANTSEEDCONFIGIDLIST_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCPLANTSEEDCONFIGIDLIST___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCPLANTSEEDCONFIGIDLIST_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCPLANTSEEDCONFIGIDLIST_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCPLANTSEEDCONFIGIDLIST___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
