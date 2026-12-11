#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTWEEDCOUNTEXCEED_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC8F7A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTWEEDCOUNTEXCEED_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCC8F6B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTWEEDCOUNTEXCEED__CTOR_OFFSET UNITYSDK_OFFSET(0xCC8F8A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTWEEDCOUNTEXCEED___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC8F790)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBroadcastWeedCountExceed_TypeDefinitionIndex = 15880;

	class ConfigVarBroadcastWeedCountExceed : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag Tag; // 0x20
		::System::Int32 Threshold; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTWEEDCOUNTEXCEED__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTWEEDCOUNTEXCEED_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTWEEDCOUNTEXCEED___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTWEEDCOUNTEXCEED_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
