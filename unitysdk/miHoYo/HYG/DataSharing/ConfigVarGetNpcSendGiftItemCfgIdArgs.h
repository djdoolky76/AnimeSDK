#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTITEMCFGIDARGS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC0A7A70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTITEMCFGIDARGS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC0A7930)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTITEMCFGIDARGS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC0A7C00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTITEMCFGIDARGS__CTOR_OFFSET UNITYSDK_OFFSET(0xC0A7EC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTITEMCFGIDARGS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC0A7EA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTITEMCFGIDARGS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC0A7EB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNpcSendGiftItemCfgIdArgs_TypeDefinitionIndex = 11473;

	class ConfigVarGetNpcSendGiftItemCfgIdArgs : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcId; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _affairId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTITEMCFGIDARGS__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTITEMCFGIDARGS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTITEMCFGIDARGS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTITEMCFGIDARGS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTITEMCFGIDARGS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCSENDGIFTITEMCFGIDARGS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
