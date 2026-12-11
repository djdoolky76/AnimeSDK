#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARREGISTERDATE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x88EFB10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARREGISTERDATE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x88EF820)
#define MIHOYO_HYG_DATASHARING_CONFIGVARREGISTERDATE__CTOR_OFFSET UNITYSDK_OFFSET(0x88EF810)
#define MIHOYO_HYG_DATASHARING_CONFIGVARREGISTERDATE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x88EFBF0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarRegisterDate_TypeDefinitionIndex = 19664;

	class ConfigVarRegisterDate : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Int32 Days; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARREGISTERDATE__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARREGISTERDATE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARREGISTERDATE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARREGISTERDATE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
