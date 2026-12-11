#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLUCAPTNEWEQUIPTIP_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA72D820)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLUCAPTNEWEQUIPTIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA72D520)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLUCAPTNEWEQUIPTIP_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA72D640)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLUCAPTNEWEQUIPTIP__CTOR_OFFSET UNITYSDK_OFFSET(0xA72D810)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLUCAPTNEWEQUIPTIP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA72D940)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLUCAPTNEWEQUIPTIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA72D510)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetLucaPTNewEquipTip_TypeDefinitionIndex = 25928;

	class ConfigVarGetLucaPTNewEquipTip
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _performanceId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLUCAPTNEWEQUIPTIP__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLUCAPTNEWEQUIPTIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLUCAPTNEWEQUIPTIP_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLUCAPTNEWEQUIPTIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLUCAPTNEWEQUIPTIP_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLUCAPTNEWEQUIPTIP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
