#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3Array.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFARMINGCELLSOFPLANTACTIVITY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCBE5930)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFARMINGCELLSOFPLANTACTIVITY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBE5810)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFARMINGCELLSOFPLANTACTIVITY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCBE5A50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFARMINGCELLSOFPLANTACTIVITY__CTOR_OFFSET UNITYSDK_OFFSET(0xCBE5C40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFARMINGCELLSOFPLANTACTIVITY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCBE5C50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFARMINGCELLSOFPLANTACTIVITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBE5800)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetFarmingCellsOfPlantActivity_TypeDefinitionIndex = 15648;

	class ConfigVarGetFarmingCellsOfPlantActivity : public ::miHoYo::HYG::DataSharing::ConfigVarVector3Array
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcCfgId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFARMINGCELLSOFPLANTACTIVITY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFARMINGCELLSOFPLANTACTIVITY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFARMINGCELLSOFPLANTACTIVITY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFARMINGCELLSOFPLANTACTIVITY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFARMINGCELLSOFPLANTACTIVITY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFARMINGCELLSOFPLANTACTIVITY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
