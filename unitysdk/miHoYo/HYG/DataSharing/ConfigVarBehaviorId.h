#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARBEHAVIORID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3E9120)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBEHAVIORID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD3E9070)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBEHAVIORID__CTOR_OFFSET UNITYSDK_OFFSET(0xD3E9060)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBEHAVIORID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3E9200)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBehaviorId_TypeDefinitionIndex = 18351;

	class ConfigVarBehaviorId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::UInt32 _behaviorId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBEHAVIORID__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBEHAVIORID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBEHAVIORID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBEHAVIORID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
