#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/BroadcastModule_LinkSentenceType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTLINKTYPE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB365940)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTLINKTYPE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB365890)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTLINKTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xB365A70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTLINKTYPE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB365A80)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBroadcastLinkType_TypeDefinitionIndex = 7235;

	class ConfigVarBroadcastLinkType : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::UInt32 LinkType; // 0x20
		::miHoYo::HYG::BroadcastModule_LinkSentenceType LSentenceType; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTLINKTYPE__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTLINKTYPE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTLINKTYPE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBROADCASTLINKTYPE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
