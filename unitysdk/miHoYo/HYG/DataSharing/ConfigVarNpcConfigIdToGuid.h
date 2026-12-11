#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCCONFIGIDTOGUID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA458350)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCCONFIGIDTOGUID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA458470)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCCONFIGIDTOGUID__CTOR_OFFSET UNITYSDK_OFFSET(0xA458460)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCCONFIGIDTOGUID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA458450)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarNpcConfigIdToGuid_TypeDefinitionIndex = 24937;

	class ConfigVarNpcConfigIdToGuid : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::UInt32 configId; // 0x20
		::System::Boolean includePublicNpc; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCCONFIGIDTOGUID__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCCONFIGIDTOGUID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCCONFIGIDTOGUID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCCONFIGIDTOGUID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
