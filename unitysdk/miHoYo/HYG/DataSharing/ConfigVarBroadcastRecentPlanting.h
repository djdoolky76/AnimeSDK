#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTRECENTPLANTING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x98702D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTRECENTPLANTING_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x98703D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTRECENTPLANTING__CTOR_OFFSET UNITYSDK_OFFSET(0x98702B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTRECENTPLANTING___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x98702C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBroadcastRecentPlanting_TypeDefinitionIndex = 21889;

	class ConfigVarBroadcastRecentPlanting : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Int32 Threshold; // 0x20
		::System::Int32 Days; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTRECENTPLANTING__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTRECENTPLANTING___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTRECENTPLANTING_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTRECENTPLANTING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
