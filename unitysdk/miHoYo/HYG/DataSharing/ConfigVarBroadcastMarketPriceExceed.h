#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTMARKETPRICEEXCEED_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7F84C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTMARKETPRICEEXCEED_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB7F85A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTMARKETPRICEEXCEED__CTOR_OFFSET UNITYSDK_OFFSET(0xB7F83D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTMARKETPRICEEXCEED___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7F83E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBroadcastMarketPriceExceed_TypeDefinitionIndex = 8993;

	class ConfigVarBroadcastMarketPriceExceed : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::UInt32 Threshold; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTMARKETPRICEEXCEED__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTMARKETPRICEEXCEED___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTMARKETPRICEEXCEED_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTMARKETPRICEEXCEED_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
