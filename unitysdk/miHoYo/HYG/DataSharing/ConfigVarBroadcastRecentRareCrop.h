#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTRECENTRARECROP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB52CB10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTRECENTRARECROP_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB52CBF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTRECENTRARECROP__CTOR_OFFSET UNITYSDK_OFFSET(0xB52CEE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTRECENTRARECROP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB52CA30)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBroadcastRecentRareCrop_TypeDefinitionIndex = 7808;

	class ConfigVarBroadcastRecentRareCrop : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Int32 Days; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTRECENTRARECROP__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTRECENTRARECROP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTRECENTRARECROP_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTRECENTRARECROP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
